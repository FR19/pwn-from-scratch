# frames:           no PIE and no stack canary, so the stack frames are as simple as they get.
# frames-protected: the same with Ubuntu's default stack protector, for "Fixing it".
# Part 8 covers both protections properly.
all: frames frames-protected

frames: frames.c
	gcc -O0 -g -no-pie -fno-stack-protector -o $@ $<

frames-protected: frames.c
	gcc -O0 -g -no-pie -o $@ $<

clean:
	rm -f frames frames-protected
