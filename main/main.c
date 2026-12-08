
#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100

struct Book {
    int id;
    char title[100];
    char author[100];
};

struct Book books[MAX_BOOKS];
int bookCount = 0;

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("Library is full!\n");
        return;
    }

    printf("\nEnter book ID: ");
    scanf("%d", &books[bookCount].id);

    printf("Enter book title: ");
    scanf(" %99[^\n]", books[bookCount].title);

    printf("Enter author name: ");
    scanf(" %99[^\n]", books[bookCount].author);

    bookCount++;

    printf("\nBook added successfully!\n");
}

void displayBooks() {
    if (bookCount == 0) {
        printf("\nNo books registered.\n");
        return;
    }

    printf("\n===== BOOK LIST =====\n");

    for (int i = 0; i < bookCount; i++) {
        printf("\nID: %d\n", books[i].id);
        printf("Title: %s\n", books[i].title);
        printf("Author: %s\n", books[i].author);
    }
}

int main() {
    int choice;

    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add a book\n");
        printf("2. Display books\n");
        printf("0. Exit\n");
        printf("Your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 0:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
