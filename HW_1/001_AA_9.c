#include <stdio.h>
#include <stdint.h>

struct pack_array {
    uint32_t array;
    uint32_t count0 : 8;
    uint32_t count1 : 8;
};

void array2struct(int arr[], struct pack_array *parr) {
    parr->array  = 0;
    parr->count0 = 0;
    parr->count1 = 0;

    for (int i = 0; i < 32; i++) {
        if (arr[i]) {
            parr->array |= (uint32_t)1 << (31 - i);
            parr->count1++;
        } else {
            parr->count0++;
        }
    }
}

int main(void) {
    int arr[32];
    for (int i = 0; i < 32; i++) {
        scanf("%d", &arr[i]);
    }

    struct pack_array result;
    array2struct(arr, &result);

    printf("%u %u %u\n", result.array, result.count0, result.count1);

    return 0;
}
