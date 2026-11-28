#include <stdio.h>

int main(void) {
    int nums[3] = {10, 20, 30};

    for (int i = 0; i < 5; i++) {
        printf("nums[%d] = %d  endereco = %p  *(nums+%d) = %d\n",
               i, nums[i], (void*)&nums[i], i, *(nums + i));
    }

    printf("sizeof(nums) = %zu\n", sizeof(nums));
    return 0;
}