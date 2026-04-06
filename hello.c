#include <stdio.h>

int main(void)
{
    char name[1000];
    printf("What is your name?\n");
    fgets(name, sizeof(name), stdin);
    printf("Hello, %s", name);
    return 0;
}