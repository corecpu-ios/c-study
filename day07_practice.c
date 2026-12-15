#include <stdio.h>
int main(void)
{
    int number;
    printf("수량: ");
    scanf("%d", &number);
    double price;
    printf("가격: ");
    scanf("%lf", &price);
    char code;
    printf("코드: ");
    scanf(" %c", &code);

    printf("\n--- 입고 기록 ---\n");
    printf("코드: %c, 수량: %d, 가격: %.2f\n", code, number, price);
    return 0;
}

