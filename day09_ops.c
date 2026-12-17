#include<stdio.h>

int main(void)
{
    int a = 5, b;
    
    b = a++;
    printf("a=%d, b=%d\n", a, b);
    b=++a;
    printf("a=%d, b=%d\n", a, b);

    int v =12;
    printf("v > 10 : %d\n", v > 10);
    printf("v == 5 : %d\n", v == 5);
    printf("v>=10 && v<=15 : %d\n", v>=10 && v<=15);
    printf("v<5 || v>11 : %d\n", v < 5 || v > 11);
    printf("!(v == 12) : %d\n", !(v == 12));

    int stock = 3;
    stock -= 1;                 // stock = stock - 1
    printf("stock = %d\n", stock);

    int x, y;
    x = (y = 2, y + 3);   // 콤마: 왼쪽부터, 마지막 값이 결과
    printf("x=%d, y=%d\n", x, y);

    int temp = 85;
    int fan = (temp >= 80) ? 1 : 0;
    printf("팬 %s (온도 %d도)\n", fan ? "ON" : "OFF", temp);

    int c = 3;
    int d = c++ + 10;
    printf("c= %d, d= %d\n", c, d);
    return 0;
}
