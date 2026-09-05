#include <stdio.h>
#include <stdint.h>

int main() {
    uint32_t n, k;
    if (scanf("%u %u", &n, &k) != 2) {
        return 0;
    }

    uint32_t mask = ((uint32_t)1 << k) - 1;
    uint32_t result = n & mask;

    printf("%u\n", result);
    return 0;
}
