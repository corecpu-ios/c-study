#include <stdio.h>

int main(void)
{
    double volt;
    int ma;

    printf("전원 전압(V): ");
    scanf("%lf", &volt);
    printf("대기 전류(mA): ");
    scanf("%d", &ma);

    /* 중첩 if: 전압이 정상일 때만 전류를 본다 */
    if (volt >= 4.75 && volt <= 5.25) {
        printf("전압 정상\n");
        if (ma > 500) {
            printf("판정: 단락 의심 (전류 과다)\n");
        } else if (ma < 5) {
            printf("판정: 개방 의심 (전류 없음)\n");
        } else {
            printf("판정: 정상 동작\n");
        }
    } else {
        printf("전압 이상: 전원부부터 점검\n");
    }

    /* 같은 합격 조건을 && 하나로 합친 경우 */
    if (volt >= 4.75 && volt <= 5.25 && ma >= 5 && ma <= 500) {
        printf("요약: 합격\n");
    } else {
        printf("요약: 불합격\n");
    }

    printf("측정: %.2fV, %dmA\n", volt, ma);
    return 0;
}