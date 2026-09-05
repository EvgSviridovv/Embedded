#include <stdio.h>
#include <stdint.h>

int main() 
{
    uint32_t n, k;
    if (scanf("%u %u", &n, &k) != 2) 
        return 0;
    uint32_t right_part = n >> k;                 
    uint32_t left_part  = n << (32 - k);          
    uint32_t result     = right_part | left_part; 

    printf("%u\n", result);
    return 0;
}
