#include <stdio.h>

int numbers[5];
int nums[3] = {10, 20, 30};

int main() {
    for (int i = 0; i < 5; i++) {
        numbers[i]  = i+1;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d\n", numbers[i]);
    }

    printf("%p\n", &nums[0]);
    printf("%p\n", &nums[1]);
    printf("%p\n", &nums[2]);
}