#include <stdio.h>
#include <stdlib.h>

int main() {
    const unsigned int ROW = 10;
    int *p = calloc(ROW, sizeof(int));
    for (int i = 0; i < ROW; i++) {
        p[i] = i + 1;
    }
    for (int i = 0; i < ROW; i++) {
        printf("%p:%d\n", p, p[i]);
    }
    free(p);
    p = NULL;
    return 0;
}