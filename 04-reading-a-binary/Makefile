# The sources are in solution/ so you can solve the binaries without seeing them first.
# license:  symbols kept, so function names show up in Ghidra and gdb.
# license2: stripped (-s), for "Try it yourself".
all: license license2

license: solution/license.c
	gcc -O0 -no-pie -o $@ $<

license2: solution/license2.c
	gcc -O0 -no-pie -s -o $@ $<

clean:
	rm -f license license2
