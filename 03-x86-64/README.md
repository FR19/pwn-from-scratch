# Part 3: Just enough x86-64

Post: https://tukangketik.net/blog/pwn-03-just-enough-x86-64

- `frames.c`: a function with eight arguments and a function with a local buffer.
- `frames`: built without PIE and without a stack canary, so the stack frames are simple.
- `frames-protected`: the same with Ubuntu's default stack protector, for "Fixing it".

```bash
../lab.sh objdump -d -M intel frames
../lab.sh pwndbg ./frames
```
