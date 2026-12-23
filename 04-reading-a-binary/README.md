# Part 4: Reading a binary

Post: https://tukangketik.net/blog/pwn-04-reading-a-binary

- `license`: asks for a license key. Find it without the source.
- `license2`: the same idea, stripped and with a different check. This is "Try it yourself".
- `solution/`: the sources and solve scripts. Don't open it until you've tried.

You'll want [Ghidra](https://github.com/NationalSecurityAgency/ghidra/releases) on your own
machine for this part. It's a desktop app and doesn't run in the lab.

```bash
../lab.sh ./license
../lab.sh python3 solution/solve.py
```
