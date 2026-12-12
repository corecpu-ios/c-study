#include <stdio.h>

int main(void)
{
    
    printf("%-10s%5s%9s\n", "Part", "Qty", "Price");
    printf("%-10s%5d%8.2f\n", "Resistor", 100, 0.05);
    printf("%-10s%5d%8.2f\n", "LED", 25, 0.30);
    printf("%-10s%5d%8.2f\n", "Capacitor", 40, 0.12);

    return 0;
}
