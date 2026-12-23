#include <stdio.h>
int main(void)
{

    int status;
    double volt;
    int ma;

   printf("=== 보드 입고 검사 ===\n");
   printf("퓨즈(1=정상, 0=끊김): ");
   scanf("%d", &status);
   printf("전압(V): ");
   scanf("%lf", &volt);
   printf("대기 전류(mA): ");
   scanf("%d", &ma);
   printf("----------------------\n");
   printf("측정: %.2fV / %dmA\n", volt, ma);

   if(status == 1) {
    if(volt >= 4.75 && volt <= 5.25) {
     if(ma > 500)
        printf("판정: 단락 의심(전류 과다)\n");
     else 
        printf("판정: 정상\n"); } 
    
     else {
    printf("판정: 전원부 불량\n"); }
     
     } else{
        printf("판정: 퓨즈 교체 후 재검사\n");
     }
     return 0;
     }
    







