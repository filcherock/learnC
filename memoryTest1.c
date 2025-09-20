#include <stdio.h>
#include <stdlib.h>

int main() {
    const unsigned int ARR_SIZE = 10;
    int *p = malloc(ARR_SIZE * sizeof(int));
    if (!p) {
        puts("ERROR!");
        exit(1);
    }
    for (int i = 0; i < ARR_SIZE; i++) {
        p[i] = i+1;
    }
    for (int i = 0; i < ARR_SIZE; i++) {
        printf("%d\n", p[i]);
    }
    free(p);
    p = NULL;
    return 0;
}