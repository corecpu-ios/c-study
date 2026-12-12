#include <stdio.h>

int main(void)
{
    
    char grade = 'B';
    int count = 3;
    double fee = 15000.5;
    const double VAT_RATE = 0.1;

    printf("%c (%d)\n", grade, grade);
    printf("수리 건수는 %d건입니다.\n", count);
    printf("수리비는 %.1f원, VAT 포함은 %.1f원입니다.\n", fee, fee * (1 + VAT_RATE));
    printf("%zu %zu %zu\n", sizeof(grade), sizeof(count), sizeof(fee));
    
    return 0;
}
