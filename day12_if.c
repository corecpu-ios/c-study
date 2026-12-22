#include <stdio.h>

int main(void)
{
    double volt;
    int temp;

    printf("전압 입력(V): ");
    scanf("%lf", &volt);
    printf("온도 입력(도): ");
    scanf("%d", &temp);

    /* if ~ else: 둘 중 하나는 반드시 출력 */
    if (volt >= 4.75 && volt <= 5.25) {
        printf("전압 %.2fV: 정상\n", volt);
    } else {
        printf("전압 %.2fV: 이상\n", volt);
    }

    /* if만: 조건이 참일 때만 출력 */
    if (temp >= 80) {
        printf("경고: 과열!\n");
    }

    printf("검사 끝\n");
    return 0;
}