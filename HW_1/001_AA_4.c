#include <stdio.h>

int main() {
    unsigned int n, k;
    if (scanf("%u %u", &n, &k) != 2) {
        return 0;
    }

    unsigned int best = 0;
    unsigned int mask = (1u << k) - 1;

    for (int i = 0; i + k <= 32; i++) {
        unsigned int candidate = (n >> i) & mask;
        if (candidate > best) {
            best = candidate;
        }
    }

    printf("%u\n", best);
    return 0;
}
