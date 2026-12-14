#include <stdio.h>

int main(void)
{
    char code = 'r';
    char digit = '8';

    printf("Code : %c (%d)\n", code - ('a' - 'A'), code - ('a' - 'A'));
    printf("Value: %d ohm\n", (digit - '0') * 100);
    printf("Size : char=%zu, int=%zu\n", sizeof(code), sizeof(int));
    return 0;
}