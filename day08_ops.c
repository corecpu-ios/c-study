#include<stdio.h>

int main(void)

{
    int a =17, b = 5;
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("17.0 / 5 = %.1f\n", 17.0 / 5);


    int total = 10;
    total += 5;                                  // total = total + 5
    printf("total = %d\n", total);
    total *= 2;
    printf("total = %d\n", total);
    total %= 7;
    printf("total = %d\n", total);

    int seconds = 125;
    printf("%d초 = %d분 %d초\n", seconds, seconds / 60, seconds % 60);

    printf("%d\n", 7 % 2);                       // 7.0 % 2 는 컴파일 에러: %는 정수끼리만 쓸 수 있다
    return 0;
}