#include <stdio.h>
#include <string.h>

struct People
{
    char* name;
    int age;
};

int main() {
    struct People phil = {"Philip", 19};
    struct People vlad = {.name="Vladislav", .age=22};

    printf("My name is %s, i'm %d\n", phil.name, phil.age);
    printf("My name is %s, i'm %d\n", vlad.name, vlad.age);
}
