#include <stdio.h>
int main(void)

{
    unsigned char status = 0;

    printf("시작: %d\n", status);

    status |= (1 << 0);
    status |= (1 << 2);
    status |= (1 << 5);
    
    printf("CH0,2,5 ON: %d\n", status);
    
    status &= ~(1 << 2);
    printf("CH2 OFF: %d\n", status);

    status ^= (1 << 7);
    printf("CH7 토글: %d\n", status);

    printf("CH5 상태: %d \n", (status >> 5) & 1);

    int on = ((status >> 0) & 1) + ((status >> 1) & 1)
           + ((status >> 2) & 1) + ((status >> 3) & 1)
           + ((status >> 4) & 1) + ((status >> 5) & 1)
           + ((status >> 6) & 1) + ((status >> 7) & 1);

    printf("켜진 비율: %.1f%%\n", (double)on / 8 * 100);
    return 0;
}