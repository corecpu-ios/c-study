#include <stdio.h>

int main(void)
{
    printf("정수 : %d\n" , 470);
    printf("실수 : %f\n" , 4.7);
    printf("소수 2자리 : %.2f\n" , 4.7);
    printf("문자 : %c , 문자열 : %s\n" , 'R' , "Regisiter");
    printf("수율 : %d%%\n" , 98);

    printf("\n[칸 맞추기]");
    printf("[%6d]\n" , 123);
    printf("%-6d\n" , 123);
    printf("[%06d]\n" , 123);
    printf("[%8.3f]\n" , 1.5);

    printf("\n부품\t수량\t단가\n");
    printf("%s\t%d\t%.1f\n" , "LED" , 20 , 50.0);
    printf("경로 : c:\\study\n");
    printf("그가 말했다 : \"납땜 완료\"\n");
    return 0;
    
}