// Part 1: a harmless program to check the lab works.
#include <stdio.h>
#include <string.h>

int main(void) {
    char name[32];

    setvbuf(stdout, NULL, _IONBF, 0);   // print straight away, no buffering
    printf("What's your name? ");
    if (fgets(name, sizeof name, stdin) == NULL)
        return 1;
    name[strcspn(name, "\n")] = '\0';
    printf("Hello, %s!\n", name);
    return 0;
}
