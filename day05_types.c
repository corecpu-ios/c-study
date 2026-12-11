#include <stdio.h>
int main(void)
{
    char grade = 'A';
    unsigned char led = 255;
    int stock = 120;
    float price = 12.5f;
    double ohm = 4.7e3;

    printf("=== 저항 부품 정보 ===\n");
    printf("등급    : %c (%zu바이트)\n", grade, sizeof(grade));
    printf("LED    : %d (%zu바이트)\n", led, sizeof(led));
    printf("재고   : %d개 (%zu바이트)\n", stock, sizeof(stock));
    printf("단가   : %.1f원 (%zu바이트)\n", price, sizeof(price));
    printf("저항값 : %.0fΩ (%zu바이트)\n", ohm, sizeof(ohm));

    led = led + 1;
    printf("LED+1  : %d\n", led);

    return 0;

}