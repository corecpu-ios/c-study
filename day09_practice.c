#include<stdio.h>
int main(void)
{
    double voltage = 4.87;
    int temp = 72;
    int checked = 0;
    int res1 = (voltage >= 4.75) && (voltage <= 5.25);
    int res2 = (temp < 80);
    int res3 = (res1 == 1) && (res2 == 1);

    ++checked;

    printf("전압 %.2fV: 범위 %s (%d)\n", voltage, (res1 == 1) ? "안" : "밖", res1);
    printf("온도 %d도: %s (%d)\n", temp, (temp < 80) ? "정상" : "과열", res2);
    printf("판정: %s\n", (res3 == 1) ? "PASS" : "FAIL");
    printf("검사 수: %d대\n", checked);

    return 0;


}