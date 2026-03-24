#include <stdio.h>

void menu() {
    printf("Menu = \n");
    printf("1. Food\n");
    printf("2. Drink\n");
    printf("3. Exit\n");
}
int main() {
    int choice;

    while (1) {
        menu();
        printf("Enter your choice = ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("You selected Food.\n");
                break;
            case 2:
                printf("You selected Drink.\n");
                break;
            case 3:
                printf("Exiting.\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}