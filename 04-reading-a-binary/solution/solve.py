#!/usr/bin/env python3
# Run from 04-reading-a-binary/:  ../lab.sh python3 solution/solve.py
# Part 4: rebuild the key from the bytes check() compares against, then try it.
from pwn import *

elf = context.binary = ELF("./license", checksec=False)

# check() does: key[i] ^ (0x13 + i) == expected[i], so key[i] = expected[i] ^ (0x13 + i).
expected = elf.read(elf.symbols["expected"], 16)
key = bytes(b ^ (0x13 + i) for i, b in enumerate(expected))
log.info(f"key: {key.decode()}")

io = process(elf.path)
io.sendlineafter(b"License key: ", key)
log.success(io.recvline().decode().strip())
