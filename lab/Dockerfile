# The lab for Season 1 (parts 1-12): Ubuntu 24.04, glibc 2.39, x86-64.
# Every version is pinned so your addresses and offsets match the posts.
FROM ubuntu:noble-20261214

# Every apt package comes from Ubuntu's archive as it was at this moment, so a rebuild
# next year still gets the same gcc and libc (https://snapshot.ubuntu.com).
ARG APT_SNAPSHOT=20261220T000000Z
ARG PWNDBG_VERSION=2026.10.28
ARG PWNDBG_SHA256=9606564b819777af7517c1e9f9ddd0f02257e5ebc99b13c39a1ebe740c361285
ENV DEBIAN_FRONTEND=noninteractive LANG=C.UTF-8

# The snapshot archive is HTTPS only, so CA certificates come first, from the base image's archive.
RUN apt-get update && apt-get install -y --no-install-recommends ca-certificates \
    && apt-get update --snapshot "$APT_SNAPSHOT" \
    && apt-get install -y --no-install-recommends --snapshot "$APT_SNAPSHOT" \
        build-essential gdb binutils file patchelf strace ltrace libc6-dbg xxd \
        python3 python3-venv python3-dev \
        curl ca-certificates git less vim-tiny netcat-openbsd \
    && rm -rf /var/lib/apt/lists/*

# pwndbg: gdb with a much better view of registers, the stack and the heap.
RUN curl -fsSLo /tmp/pwndbg.deb \
        "https://github.com/pwndbg/pwndbg/releases/download/${PWNDBG_VERSION}/pwndbg_${PWNDBG_VERSION}_amd64.deb" \
    && echo "${PWNDBG_SHA256}  /tmp/pwndbg.deb" | sha256sum -c - \
    && apt-get update --snapshot "$APT_SNAPSHOT" \
    && apt-get install -y --no-install-recommends --snapshot "$APT_SNAPSHOT" /tmp/pwndbg.deb \
    && rm -rf /tmp/pwndbg.deb /var/lib/apt/lists/*

# pwntools for exploit scripts, ROPgadget for finding gadgets (part 9).
# requirements.txt pins them and everything they depend on.
COPY requirements.txt /tmp/requirements.txt
RUN python3 -m venv /opt/pwn \
    && /opt/pwn/bin/pip install --no-cache-dir -r /tmp/requirements.txt \
    && rm /tmp/requirements.txt
ENV PATH=/opt/pwn/bin:$PATH

# libc's debug symbols come from libc6-dbg above, so gdb has no need to download them.
ENV DEBUGINFOD_URLS= \
    SHELL=/bin/bash \
    TERM=xterm-256color

# The lab runs as your own user id (see lab.sh), so HOME must be writable by anyone.
RUN mkdir -m 1777 /home/lab \
    && printf 'set debuginfod enabled off\nset history save on\n' > /home/lab/.gdbinit
ENV HOME=/home/lab
WORKDIR /pwn
CMD ["bash"]
