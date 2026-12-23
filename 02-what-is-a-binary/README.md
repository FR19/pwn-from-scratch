# Part 2: What a binary is

Post: https://tukangketik.net/blog/pwn-02-what-a-binary-is

- `hello.c`: a small program with a global in each data section and two calls to `puts`.
- `hello`: built without PIE and with lazy binding, so addresses are fixed and the GOT fills in as the program runs.
- `hello-hardened`: the same source with Ubuntu's defaults (PIE, full RELRO), for "Fixing it".

```bash
../lab.sh readelf -S -W hello
../lab.sh pwndbg ./hello
```
