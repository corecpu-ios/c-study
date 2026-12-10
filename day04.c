#include <stdio.h>

int main(void)
{
    int supply = 5;
    double led_vf = 2.0;
    int resistance = 220;
    double current;

    current = (supply - led_vf) / resistance;
    printf("저항: %d옴, 전류: %.4f A\n", resistance, current);

    resistance = 330;
    current = (supply - led_vf) / resistance;
    printf("저항: %d옴, 전류: %.4f A\n", resistance, current);

    return 0;
    
}