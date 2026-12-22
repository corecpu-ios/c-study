#include <stdio.h>

int main(void)
{

    int resistance;
    int quantity;
    char code;


    printf("저항값 입력: ");
    scanf("%d", &resistance);
    printf("수량 입력: ");
    scanf("%d", &quantity);
    printf("부품 코드 입력: ");
    scanf(" %c", &code);

    printf("\n--- 부품 기록 ---\n");
    printf("코드: %c (%d)\n", code, code);
    printf("%d ohm | %d개\n", resistance, quantity);
    printf("직렬 합계: %d ohm\n", resistance * quantity);

    return 0;

}