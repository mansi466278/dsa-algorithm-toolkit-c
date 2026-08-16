#include <stdio.h>

void displayMenu(void);

int main(void) {
    int choice;

    printf("========================================\n");
    printf("      DSA ALGORITHM TOOLKIT IN C\n");
    printf("========================================\n");

    do {
        displayMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printf("\nArrays Module\n"); break;
            case 2: printf("\nLinked List Module\n"); break;
            case 3: printf("\nStack Module\n"); break;
            case 4: printf("\nQueue Module\n"); break;
            case 5: printf("\nTree Module\n"); break;
            case 6: printf("\nGraph Module\n"); break;
            case 7: printf("\nHashing Module\n"); break;
            case 8: printf("\nSorting Module\n"); break;
            case 9: printf("\nSearching Module\n"); break;
            case 10: printf("\nRecursion Module\n"); break;
            case 0: printf("\nExiting DSA Toolkit...\n"); break;
            default: printf("\nInvalid choice. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}

void displayMenu(void) {
    printf("\n------------- DSA MENU ----------------\n");
    printf("1. Arrays\n");
    printf("2. Linked List\n");
    printf("3. Stack\n");
    printf("4. Queue\n");
    printf("5. Tree / BST\n");
    printf("6. Graph\n");
    printf("7. Hashing\n");
    printf("8. Sorting\n");
    printf("9. Searching\n");
    printf("10. Recursion\n");
    printf("0. Exit\n");
    printf("---------------------------------------\n");
}
