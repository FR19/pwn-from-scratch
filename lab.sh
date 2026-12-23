#!/usr/bin/env bash
# Start the lab: an x86-64 Ubuntu 24.04 container with this repo mounted at /pwn.
# It starts in the folder you ran it from, so from 01-lab-setup/:
#   ../lab.sh            a shell in the lab
#   ../lab.sh ./greet    run one command in the lab
set -euo pipefail

repo=$(cd "$(dirname "$0")" && pwd)
here=$(pwd)
case "$here/" in
    "$repo"/*) sub=${here#"$repo"} ;;   # inside the repo: start in the same folder
    *) sub= ;;
esac

IMAGE=pwn-from-scratch:noble
docker build --quiet --platform linux/amd64 -t "$IMAGE" "$repo/lab" >/dev/null

tty=(-i)                                # pass your input through, e.g. echo hi | ../lab.sh ./greet
[ -t 0 ] && [ -t 1 ] && tty=(-it)

# SYS_PTRACE and seccomp=unconfined let gdb attach to programs and turn off ASLR for them.
exec docker run --rm "${tty[@]}" --platform linux/amd64 \
    --hostname pwnlab \
    --cap-add=SYS_PTRACE --security-opt seccomp=unconfined \
    --user "$(id -u):$(id -g)" \
    -v "$repo":/pwn -w "/pwn$sub" \
    "$IMAGE" "$@"
