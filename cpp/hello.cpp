#include <stdio.h>

int main() {
    int a = 10;        // simple variable
    int *p = &a;       // pointer variable

    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", &a);
    printf("Value stored in p (address of a): %p\n", p);
    printf("Value pointed by p: %d\n", *p);

    return 0;
}
