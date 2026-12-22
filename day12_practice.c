#include <stdio.h>

int main(void)
{
float resistance;
printf("측정 저항(ohm): ");
scanf("%f", &resistance);
printf("측정값: %.1f ohm\n", resistance);

if (resistance >= 950 && resistance <= 1050)
{
    printf("판정: 합격\n");
}
else 
{
    printf("판정: 불합격\n");
}
if (resistance >= 980 && resistance <= 1020)
{
    printf("등급: 정밀\n");
}

return 0;
}