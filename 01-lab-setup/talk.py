#!/usr/bin/env python3
# Part 1: drive ./greet from Python, the way every exploit in this series will.
from pwn import *

elf = context.binary = ELF("./greet")
io = process(elf.path)

io.recvuntil(b"name? ")
io.sendline(b"pwntools")
log.success(io.recvline().decode().strip())
