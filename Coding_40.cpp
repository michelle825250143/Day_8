#include <stdio.h>

int main() {
    int num = 10;
    int *ptr;

    ptr = &num;

    printf("The value of num is = %d\n", num);
    printf("The value of num using pointer is = %d\n", *ptr);

    return 0;
}