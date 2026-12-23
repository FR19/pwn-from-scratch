// Part 4, "Try it yourself": the same idea, but stripped and with a different check.
// Don't read this file until you've solved it from the binary: it's the answer.
#include <stdio.h>
#include <string.h>

static const unsigned char expected[12] = {
    0x54, 0x58, 0x51, 0x4a, 0x5a, 0x56, 0x3f, 0x60, 0x5d, 0x6f, 0x67, 0x6c
};

int main(void) {
    char key[64];
    unsigned char mixed[12];

    setvbuf(stdout, NULL, _IONBF, 0);
    printf("License key: ");
    if (fgets(key, sizeof key, stdin) == NULL)
        return 1;
    key[strcspn(key, "\n")] = '\0';

    if (strlen(key) != 12) {
        puts("Invalid key.");
        return 1;
    }
    for (int i = 0; i < 12; i++)
        mixed[i] = (unsigned char)(key[i] + 3 * i);

    if (memcmp(mixed, expected, 12) == 0)
        puts("Valid key. Welcome back!");
    else
        puts("Invalid key.");
    return 0;
}
