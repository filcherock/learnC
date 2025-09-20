#include <stdio.h>
#include <stdlib.h>

int main() {
    unsigned int SIZE = 2;
    int *p = calloc(SIZE, sizeof(int));
    for (int i = 0; i < SIZE; i++) {
        p[i] = i+1;
        printf("%d\n", p[i]);
    }
    printf("====================\n");
    SIZE += 2;
    p = realloc(p, SIZE * sizeof(int));
    for (int i = 0; i < SIZE; i++) {
        p[i] = i+1;
        printf("%d\n", p[i]);
    }
}   