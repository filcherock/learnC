#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    printf("First: %.0f\n", pow(52, 2));
    printf("Second: %.0f\n", sqrt(144));
    printf("ABC: %.0f\n", ceil(1.39));
    printf("BAC: %.0f\n", floor(1.39));
    printf("ACB: %.0f\n", round(1.5));

    // Additional
    printf("1st: %d\n", atoi("52"));
}