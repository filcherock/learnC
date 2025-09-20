#include <stdio.h>
#include <unistd.h>

int printLoadint(int max, float delay) {
    for (int i = 0; i <= max; i++) {
        int num_hashes = (i * 10) / max;
        int num_dots = 10 - num_hashes;

        printf("\rLoading: %d%% [", i);
        for (int j = 0; j < num_hashes; j++) {
            printf("#");
        }
        for (int j = 0; j < num_dots; j++) {
            printf(".");
        }
        printf("]"); 
        fflush(stdout); 
        sleep(delay);
    }
    printf("\nLoading complete!\n");
    return 0;
}

int main() {
    printLoadint(100, 1);
    return 0;
}