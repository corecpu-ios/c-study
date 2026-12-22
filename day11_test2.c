#include <stdio.h>

int main(void)

{
    int test;
    int pass;
    int temperature;

    printf("검사 수: ");
    scanf("%d", &test);
    printf("합격 수: ");
    scanf("%d", &pass);
    printf("온도: ");
    scanf("%d", &temperature);

    printf("합격률: %.1f%%\n", (double)pass / (double)test * 100);
    printf("온도 판정: %s\n", temperature < 80 ? "정상" : "과열");
    printf("합격품 포장: %d상자 + %d개\n", pass / 10, pass % 10);
    
    double rate = (double)pass / test * 100;
    unsigned char flags = 0;
    flags |= (rate >= 90) << 0;
    flags |= (temperature < 80) << 1;
    printf("상태 플래그: %d\n", flags); 










}