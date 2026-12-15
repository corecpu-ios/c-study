#include <stdio.h>

int main(void)
{
    int age;
    double height;
    char grade;

    printf("나이: ");
    scanf("%d", &age);
    printf("키(cm): ");
    scanf("%lf", &height);
    printf("등급(A~F): ");
    scanf(" %c", &grade);
    
    printf("나이 %d세, 키 %.1fcm, 등급 %c\n", age, height, grade);
    return 0 ;
}
