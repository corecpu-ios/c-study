#include <stdio.h>
int main(void)
{
int voltage = 5;
int resistance;
double current;

resistance = 220;
current = 5.0 / resistance; // Ohm's Law: I = V / R

printf("전압: %d V\n", voltage);
printf("저항: %d Ω\n", resistance);
printf("전류: %.4f A\n", current);

voltage = 12;
printf("바뀐 전압: %d V\n", voltage);

int count = 3;
count = count + 2;
printf("부품 개수: %d\n", count);

char grade = 'A';
printf("학점: %c\n", grade);

return 0;




}