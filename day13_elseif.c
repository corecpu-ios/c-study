#include <stdio.h>

int main(void)
{
    double v;

    printf("배터리 전압(V): ");
    scanf("%lf", &v);

    if (v > 4.25) {
        printf("상태: 과충전 위험\n");
    } else if (v >= 4.0) {
        printf("상태: 충분\n");
    } else if (v >= 3.6) {
        printf("상태: 보통\n");
    } else if (v >= 3.3) {
        printf("상태: 부족 (충전 필요)\n");
    } else {
        printf("상태: 방전\n");
    }

    printf("측정값: %.2fV\n", v);
    return 0;
}