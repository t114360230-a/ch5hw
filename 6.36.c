#include <stdio.h>
#include <stdlib.h>

void stringReverse(const char *sPtr);

int main(void)
{
    char string[] = "print this string backward";

    printf("Original string: %s\n", string);
    printf("Reversed string: ");
    stringReverse(string);
    printf("\n");

    system("pause");
    return 0;
}

void stringReverse(const char *sPtr)
{
    if (*sPtr == '\0') {
        return;
    } else {
        stringReverse(sPtr + 1);
        putchar(*sPtr);
    }
}