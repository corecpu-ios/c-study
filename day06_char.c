#include <stdio.h>

int main(void)
{   char c = 'A';
    int pin = '7';
    long long serial = 1234567890123LL;
    int x;

    printf("[1] char = %zu int = %zu long long=%zu\n", sizeof(char), sizeof(pin), sizeof(serial));
        printf("[2] 3.14=%zu 3.14f=%zu\n", sizeof(3.14), sizeof(3.14f));
        printf("[3] c : %%c=%c  %%d=%d\n", c, c);
        printf("[4] c+1 : %%c=%c  %%d=%d\n", c+1, c+1);
        printf("[5] 'a' - 'A' = %d\n", 'a' - 'A');
        printf("[6] '7' - '0' = %d\n", '7' - '0');
        
        char low = c + ('a' - 'A');
        printf("[7] lower: %c\n", low);
        printf("[8] %d\n", x);
        return 0;


}