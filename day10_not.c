#include<stdio.h>
int main(void)
{
    unsigned char x = 12;        // 0000 1100
    unsigned char y = ~x;        // 1111 0011
    printf("y = %d\n", y);
    printf("~x = %d\n", ~x);

    printf("~0 = %d\n", ~0);
    printf("~3 = %d\n", ~3);
    printf("!3 = %d\n", !3);

    unsigned char led = 255;                      // 1111 1111
    unsigned char mask = (unsigned char)~(1 << 3); // 1111 0111
    printf("mask = %d\n", mask);
    led &= mask;                                  // 3번만 끄기
    printf("led  = %d\n", led);
    led &= (unsigned char)~(1 << 0);              // 0번도 끄기
    printf("led  = %d\n", led);
    return 0;
}