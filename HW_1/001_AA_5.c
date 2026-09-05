#include <stdio.h>
#include <stdint.h>

int main() 
{
    uint32_t n;
    int scanned = scanf("%u", &n);
    if (scanned != 1) 
        return 0;
 
    int count = 0;
    while (n != 0) 
    {
        n &= (n - 1);
        count++;
    }

    printf("%d\n", count);
    return 0;
}
