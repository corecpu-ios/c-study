#include <stdio.h>

int main(void)

{
    double R;
    printf("측정 저항(ohm): ");
    scanf("%lf", &R);

    double lapse = (R - 1000) / 1000 * 100;

    if(lapse < 0)
    {
        lapse = lapse * (-1);
    }

    printf("오차: %.2f%%\n", lapse);


    
    if(lapse <= 1)
    {
        printf("등급: F (1%% 이내)\n", lapse);
    }
    else if(lapse <= 5)
    {
        printf("등급: J (5%% 이내)\n", lapse);
    }
    else if(lapse <= 10)
    {
        printf("등급: K (10%% 이내)\n", lapse);
    }
    else
    {
        printf("불량 (10%% 초과)\n", lapse);
    }
        
    
     return 0;
    }


 




