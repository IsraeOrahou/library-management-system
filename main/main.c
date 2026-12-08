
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

void addBook() {
    int id;

    if (bookCount >= MAX_BOOKS) {
        printf("La bibliotheque est pleine.\n");
        return;
    }

    printf("Entrez l'identifiant du livre : ");
    if (scanf("%d", &id) != 1) {
        printf("Identifiant invalide.\n");
        while (getchar() != '\n');
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("Cet identifiant existe deja.\n");
            return;
        }
    }

    getchar();

    books[bookCount].id = id;
    books[bookCount].isBorrowed = 0;

    printf("Entrez le titre du livre : ");
    fgets(books[bookCount].title, 100, stdin);
    books[bookCount].title[strcspn(books[bookCount].title, "\n")] = '\0';

    printf("Entrez le nom de l'auteur : ");
    fgets(books[bookCount].author, 100, stdin);
    books[bookCount].author[strcspn(books[bookCount].author, "\n")] = '\0';

    bookCount++;

    printf("Livre ajoute avec succes !\n");
}

void displayBooks() {
    if (bookCount == 0) {
        printf("Aucun livre disponible.\n");
        return;
    }

    printf("\n--- Liste des livres ---\n");

    for (int i = 0; i < bookCount; i++) {
        printf("ID : %d\n", books[i].id);
        printf("Titre : %s\n", books[i].title);
        printf("Auteur : %s\n", books[i].author);

        if (books[i].isBorrowed == 0) {
            printf("Statut : Disponible\n\n");
        } else {
            printf("Statut : Emprunte\n\n");
        }
    }
}

void searchBook() {
    int id;

    printf("Entrez l'identifiant a rechercher : ");
    if (scanf("%d", &id) != 1) {
        printf("Identifiant invalide.\n");
        while (getchar() != '\n');
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("Livre trouve !\n");
            printf("Titre : %s\n", books[i].title);
            printf("Auteur : %s\n", books[i].author);
            printf("Statut : %s\n",
                   books[i].isBorrowed ? "Emprunte" : "Disponible");
            return;
        }
    }

    printf("Livre introuvable.\n");
}

void deleteBook() {
    int id;

    printf("Entrez l'identifiant du livre a supprimer : ");
    if (scanf("%d", &id) != 1) {
        printf("Identifiant invalide.\n");
        while (getchar() != '\n');
        return;
    }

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
            printf("Livre supprime avec succes !\n");
            return;
        }
    }

    printf("Livre introuvable.\n");
}

void borrowBook() {
    int id;

    printf("Entrez l'identifiant du livre a emprunter : ");

    if (scanf("%d", &id) != 1) {
        printf("Identifiant invalide.\n");
        while (getchar() != '\n');
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {

            if (books[i].isBorrowed == 1) {
                printf("Ce livre est deja emprunte.\n");
                return;
            }

            books[i].isBorrowed = 1;
            printf("Livre emprunte avec succes !\n");
            return;
        }
    }

    printf("Livre introuvable.\n");
}

void returnBook() {
    int id;

    printf("Entrez l'identifiant du livre a retourner : ");

    if (scanf("%d", &id) != 1) {
        printf("Identifiant invalide.\n");
        while (getchar() != '\n');
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {

            if (books[i].isBorrowed == 0) {
                printf("Ce livre n'est pas emprunte.\n");
                return;
            }

            books[i].isBorrowed = 0;
            printf("Livre retourne avec succes !\n");
            return;
        }
    }

    printf("Livre introuvable.\n");
}

int main() {
    int choice;

    do {
        printf("\n===== Gestion de Bibliotheque =====\n");
        printf("1. Ajouter un livre\n");
        printf("2. Afficher les livres\n");
        printf("3. Rechercher un livre\n");
        printf("4. Supprimer un livre\n");
        printf("5. Emprunter un livre\n");
        printf("6. Retourner un livre\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");

        if (scanf("%d", &choice) != 1) {
            printf("Choix invalide.\n");
            while (getchar() != '\n');
            continue;
        }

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
