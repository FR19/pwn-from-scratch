# Part 1: Setting up a pwn lab

Post: https://tukangketik.net/blog/pwn-01-setting-up-a-pwn-lab

- `greet.c`, `greet`: a harmless program to check the lab works.
- `talk.py`: drives `greet` from Python with pwntools.

```bash
../lab.sh ./greet
../lab.sh python3 talk.py
../lab.sh pwndbg ./greet
```
