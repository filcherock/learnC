#include <stdio.h>

int main() {
    int x = 5, y = 3, z = 2;
    printf("%d\n", x*y*z);
    printf("%.10f\n", (double)z/y);
    printf("%.1f\n", (double)x/(y*z));
}