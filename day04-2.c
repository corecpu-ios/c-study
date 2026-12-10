#include <stdio.h>

int main(void)
{
    const double VOLTAGE = 12.0;
    double resistance = 2.2e3;

    double current = VOLTAGE / resistance;
    printf("저항 : %.1f옴, 전류 : %.4f A\n", resistance, current);

    printf("mA 단위로 전류를 표시하면 %.2f mA\n", current * 1000);
    return 0;

}