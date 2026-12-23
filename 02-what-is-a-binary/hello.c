// Part 2: a small program whose pieces we find inside the ELF file.
#include <stdio.h>

int counter = 7;                          // initialised global: .data
int zeroed;                               // zero global: .bss
const char banner[] = "hello from .rodata";  // read-only data: .rodata

int main(void) {                          // code: .text
    puts(banner);                         // first call to puts: the loader looks it up
    puts("second call goes straight to puts");
    counter++;
    zeroed++;
    return 0;
}
