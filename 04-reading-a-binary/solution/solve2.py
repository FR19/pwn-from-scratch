#!/usr/bin/env python3
# Run from 04-reading-a-binary/:  ../lab.sh python3 solution/solve2.py
# Part 4, "Try it yourself": license2 adds 3*i to each byte and memcmp()s the result.
from pwn import *

elf = context.binary = ELF("./license2", checksec=False)

# The 12 expected bytes sit in .rodata. Their address is memcmp's second argument:
#   40130c: lea rcx,[rip+0xcf5]   # 402008
#   401313: mov rsi,rcx
EXPECTED = 0x402008
expected = elf.read(EXPECTED, 12)

# The loop does mixed[i] = key[i] + 3*i, so key[i] = expected[i] - 3*i.
key = bytes((b - 3 * i) & 0xFF for i, b in enumerate(expected))
log.info(f"key: {key.decode()}")

io = process(elf.path)
io.sendlineafter(b"License key: ", key)
log.success(io.recvline().decode().strip())
