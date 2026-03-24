#include <stdio.h>

 void even_or_odd(int num) {
        if (num % 2 == 0) {
            printf("%d is even.\n", num);
        } else {
            printf("%d is odd.\n", num);
        }
    }
int main() {
    int number;

    while (1) {
    printf("Enter a number = ");
    scanf("%d", &number);
    even_or_odd(number);

    }
    return 0;
}