#include <stdio.h>
#include <locale.h>

int sum(int x, int y) {
    return x + y;
}

int minus(int x, int y) {
    return x - y;
}

int multi(int x, int y) {
    return x * y;
}

int del(int x, int y) {
    return x / y;
}

int main() {
    int x;
    int y;
    char operation;

    // setlocale(LC_ALL, "Russian_Russia.1251");
    fflush(stdout);
    fflush(stdin);

    printf("Please, enter first number: ");
    scanf("%d", &x);
    printf("Your input: %d\n", x);

    printf("Please, enter second number: ");
    scanf("%d", &y);
    printf("Your input: %d\n", y);

    printf("Please, enter operation: ");
    scanf(" %c", &operation);
    printf("Your input: %c\n", operation);

    if (operation == '+') {
        printf("Result: %d\n", sum(x, y));
    } else if (operation == '-') {
        printf("Result: %d\n", minus(x, y));
    } else if (operation == '*') {
        printf("Result: %d\n", multi(x, y));
    } else if (operation == '/') {
        printf("Result: %d\n", del(x, y));
    } else {
        puts("Error!");
    }

    return 0;
}