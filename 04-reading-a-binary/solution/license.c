// Part 4: a license check to read without the source.
// Don't read this file until you've solved it from the binary: it's the answer.
#include <stdio.h>
#include <string.h>

static const unsigned char expected[16] = {
    0x43, 0x43, 0x5b, 0x3b, 0x51, 0x4a, 0x56, 0x57, 0x36, 0x4f, 0x5e, 0x4c, 0x5e, 0x74, 0x62, 0x6a
};

static int check(const char *key) {
    if (strlen(key) != 16)
        return 0;
    for (int i = 0; i < 16; i++)
        if ((unsigned char)(key[i] ^ (0x13 + i)) != expected[i])
            return 0;
    return 1;
}

int main(void) {
    char key[64];

    setvbuf(stdout, NULL, _IONBF, 0);
    printf("License key: ");
    if (fgets(key, sizeof key, stdin) == NULL)
        return 1;
    key[strcspn(key, "\n")] = '\0';

    if (check(key))
        puts("Valid key. Welcome back!");
    else
        puts("Invalid key.");
    return 0;
}
