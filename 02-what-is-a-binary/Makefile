# hello:          no PIE and lazy binding (partial RELRO), so the addresses and the GOT are easy to follow.
# hello-hardened: Ubuntu's defaults (PIE, full RELRO), for "Fixing it".
all: hello hello-hardened

hello: hello.c
	gcc -O0 -g -no-pie -Wl,-z,relro,-z,lazy -o $@ $<

hello-hardened: hello.c
	gcc -O0 -g -o $@ $<

clean:
	rm -f hello hello-hardened
