
#include <stdio.h>
#include <stdint.h>
#include <string.h>

int get_exp(float x) 
{
    uint32_t bits;
    memcpy(&bits, &x, sizeof(bits));
    // Извлекаем поле EXP: биты 30..23
    return (bits >> 23) & 0xFF;
}

int main(void)
{
    float x;
    scanf("%f", &x);
    printf("%d\n", get_exp(x));
    return 0;
}
