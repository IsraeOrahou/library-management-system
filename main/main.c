#include <stdio.h>

int main() {
    int choice;

    printf("==============================\n");
    printf(" LIBRARY MANAGEMENT SYSTEM\n");
    printf("==============================\n");

    printf("1. Add a book\n");
    printf("2. Display books\n");
    printf("3. Search for a book\n");
    printf("4. Delete a book\n");
    printf("5. Borrow a book\n");
    printf("6. Return a book\n");
    printf("0. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Your choice is: %d\n", choice);

    return 0;
}
