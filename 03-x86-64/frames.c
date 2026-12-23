// Part 3: function calls, arguments and stack frames to step through in gdb.
#include <stdio.h>

long sum8(long a, long b, long c, long d, long e, long f, long g, long h) {
    return a + b + c + d + e + f + g + h;   // a-f arrive in registers, g and h on the stack
}

void greet(const char *who) {
    char buf[16];                           // a local buffer, the start of part 5

    snprintf(buf, sizeof buf, "hi %s", who);
    puts(buf);
}

int main(void) {
    long total = sum8(1, 2, 3, 4, 5, 6, 7, 8);

    printf("total = %ld\n", total);
    greet("stack");
    return 0;
}
