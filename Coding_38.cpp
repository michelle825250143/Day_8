#include <stdio.h>

    void menu() {
        printf("Menu:\n");
        printf("1. Appetizer\n");
        printf("2. Main Course\n");
        printf("3. Dessert\n");
        printf("4. Beverage\n");
        printf("5. Exit\n");
    }
    int main() {
        int choice;

        while (1) {
        menu();
        printf("Enter your choice = ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("You selected Appetizer.\n");
                break;
            case 2:
                printf("You selected Main Course.\n");
                break;
            case 3:
                printf("You selected Dessert.\n");
                break;
            case 4:
                printf("You selected Beverage.\n");
                break;
            case 5:
                printf("Exiting the menu. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
return 0;
}