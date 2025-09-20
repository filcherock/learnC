#include <stdio.h>

enum Color {
    RED=1, GREEN, BLUE
};

int main() {
    printf("%d\n", RED+GREEN+BLUE);
}