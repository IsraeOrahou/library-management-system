
#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100

struct Book {
    int id;
    char title[100];
    char author[100];
    int isBorrowed;
};

struct Book books[MAX_BOOKS];
int bookCount = 0;

/* Save books to a file */
void saveBooks() {
    FILE *file = fopen("books.dat", "wb");

    if (file == NULL) {
        printf("Erreur lors de la sauvegarde.\n");
        return;
    }

    fwrite(&bookCount, sizeof(int), 1, file);
    fwrite(books, sizeof(struct Book), bookCount, file);

    fclose(file);
    printf("Donnees sauvegardees avec succes.\n");
}

/* Load books from a file */
void loadBooks() {
    FILE *file = fopen("books.dat", "rb");

    if (file == NULL) {
        return;
    }

    if (fread(&bookCount, sizeof(int), 1, file) != 1) {
        bookCount = 0;
        fclose(file);
        return;
    }

    if (bookCount < 0 || bookCount > MAX_BOOKS) {
        bookCount = 0;
        fclose(file);
        return;
    }

    if (fread(books, sizeof(struct Book), bookCount, file)
        != (size_t)bookCount) {
        bookCount = 0;
    }

    fclose(file);
}

/* Add a book */
void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("La bibliotheque est pleine.\n");
        return;
    }

    printf("Entrez l'ID du livre : ");
    scanf("%d", &books[bookCount].id);

    printf("Entrez le titre : ");
    scanf(" %99[^\n]", books[bookCount].title);

    printf("Entrez l'auteur : ");
    scanf(" %99[^\n]", books[bookCount].author);

    books[bookCount].isBorrowed = 0;
    bookCount++;

    printf("Livre ajoute avec succes !\n");
    saveBooks();
}

/* Display all books */
void displayBooks() {
    if (bookCount == 0) {
        printf("Aucun livre dans la bibliotheque.\n");
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        printf("\nID : %d\n", books[i].id);
        printf("Titre : %s\n", books[i].title);
        printf("Auteur : %s\n", books[i].author);

        if (books[i].isBorrowed == 1) {
            printf("Statut : Emprunte\n");
        } else {
            printf("Statut : Disponible\n");
        }
    }
}

/* Search for a book */
void searchBook() {
    int id;
    int found = 0;

    printf("Entrez l'ID du livre a rechercher : ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("Livre trouve : %s - %s\n",
                   books[i].title, books[i].author);

            printf("Statut : %s\n",
                   books[i].isBorrowed ? "Emprunte" : "Disponible");

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Livre introuvable.\n");
    }
}

/* Delete a book */
void deleteBook() {
    int id;
    int found = 0;

    printf("Entrez l'ID du livre a supprimer : ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            if (books[i].isBorrowed == 1) {
                printf("Impossible de supprimer un livre emprunte.\n");
                return;
            }

            for (int j = i; j < bookCount - 1; j++) {
                books[j] = books[j + 1];
            }

            bookCount--;
            found = 1;
            printf("Livre supprime avec succes !\n");
            saveBooks();
            break;
        }
    }

    if (!found) {
        printf("Livre introuvable.\n");
    }
}

/* Borrow a book */
void borrowBook() {
    int id;

    printf("Entrez l'ID du livre a emprunter : ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            if (books[i].isBorrowed == 1) {
                printf("Ce livre est deja emprunte.\n");
            } else {
                books[i].isBorrowed = 1;
                printf("Livre emprunte avec succes !\n");
                saveBooks();
            }
            return;
        }
    }

    printf("Livre introuvable.\n");
}

/* Return a book */
void returnBook() {
    int id;

    printf("Entrez l'ID du livre a retourner : ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            if (books[i].isBorrowed == 0) {
                printf("Ce livre est deja disponible.\n");
            } else {
                books[i].isBorrowed = 0;
                printf("Livre retourne avec succes !\n");
                saveBooks();
            }
            return;
        }
    }

    printf("Livre introuvable.\n");
}

/* Main function */
int main() {
    int choice;

    loadBooks();

    printf("Bienvenue dans le systeme de gestion de bibliotheque !\n");

    do {
        printf("\n===== MENU =====\n");
        printf("1. Ajouter un livre\n");
        printf("2. Afficher les livres\n");
        printf("3. Rechercher un livre\n");
        printf("4. Supprimer un livre\n");
        printf("5. Emprunter un livre\n");
        printf("6. Retourner un livre\n");
        printf("0. Quitter\n");

        printf("Votre choix : ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                displayBooks();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                deleteBook();
                break;
            case 5:
                borrowBook();
                break;
            case 6:
                returnBook();
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide.\n");
        }

    } while (choice != 0);

    return 0;
}
