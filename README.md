# PWN from Scratch

The programs, lab and solutions for **PWN from Scratch**, a binary exploitation series on
[tukangketik.net](https://tukangketik.net/blog/series/pwn-from-scratch). It starts from
"what is a binary" and works up to heap exploitation, blind ROP and `FILE` structure attacks
on x86-64 Linux.

Each folder belongs to one part of the series. The posts explain everything; this repository
is what you run alongside them.

## Start the lab

You need an x86-64 machine with Linux (or Windows with WSL2), Docker and Git.

```bash
git clone https://github.com/FR19/pwn-from-scratch.git
cd pwn-from-scratch
./lab.sh            # a shell in the lab, with this repository at /pwn
```

The first run builds the lab image, which takes a few minutes. `lab.sh` starts in the folder
you ran it from, so you can also run one command:

```bash
cd 01-lab-setup
../lab.sh ./greet
```

Apple Silicon Macs run x86-64 containers through emulation, where gdb can't debug programs.
Use an x86-64 Linux machine or a small cloud VM instead.

## What's in the lab

Ubuntu 24.04 (glibc 2.39) with gcc, gdb and [pwndbg](https://github.com/pwndbg/pwndbg),
[pwntools](https://github.com/Gallopsled/pwntools), ROPgadget, checksec, readelf, objdump,
strace, ltrace and xxd. Every version is pinned (see [lab/Dockerfile](lab/Dockerfile)), so the
binaries you build are byte-for-byte the ones in this repository.

**Use the binaries as they are.** They're committed so that every address matches the posts.
`make -B` in a folder rebuilds them from source inside the lab, if you change something.

## Parts

| Part | Folder | Topic | Released (19:00 WIB) |
|---|---|---|---|
| 1 | [01-lab-setup](01-lab-setup) | Setting up a pwn lab | Fri 1 Jan 2027 |
| 2 | [02-what-is-a-binary](02-what-is-a-binary) | What a binary is | Mon 4 Jan 2027 |
| 3 | [03-x86-64](03-x86-64) | Just enough x86-64 | Fri 8 Jan 2027 |
| 4 | [04-reading-a-binary](04-reading-a-binary) | Reading a binary | Mon 11 Jan 2027 |

New parts are added here as they're released. The [series page](https://tukangketik.net/blog/series/pwn-from-scratch)
lists what's coming.

## Solutions

Where a part has a "Try it yourself" exercise, the answer is in that part's `solution/` folder.
Try it first.

## Safety

Every program here is vulnerable on purpose. Run them in the lab, not on your own system, and
never expose one to a network you don't control.

## License

The code is MIT licensed: see [LICENSE](LICENSE). The posts themselves are not part of this
repository.
