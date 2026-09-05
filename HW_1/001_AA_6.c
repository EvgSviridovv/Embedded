#include <stdio.h>
#include <stdint.h>

int main() {
    uint32_t n;
    if (scanf("%u", &n) != 1) 
        return 0;
    const uint32_t high_byte_mask = (uint32_t)0xFF << 24;
    uint32_t result = n ^ high_byte_mask;
    printf("%u\n", result);
    return 0;
}
