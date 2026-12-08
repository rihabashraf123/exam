#include <stdio.h>
#define MAX 100
struct Book {
    int id;
    char title[60];
    int issued;
};
int main(void) {
    struct Book books[MAX];
    int count = 0, choice, i, id, found;
    do {
        printf("\n--- LIBRARY MANAGEMENT ---\n");
        printf("1. Add book\n2. Display books\n3. Issue book\n4. Return book\n5. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if (count >= MAX) printf("Book storage full\n");
            else {
                printf("Enter book ID and one-word title: ");
                scanf("%d%59s", &books[count].id, books[count].title);
                books[count].issued = 0;
                count++;
                printf("Book added\n");
            }
        } else if (choice >= 2 && choice <= 4) {
            printf("Enter book ID: ");
            scanf("%d", &id);
            found = 0;
            for (i = 0; i < count; i++) {
                if (books[i].id == id) {
                    found = 1;
                    if (choice == 2)
                        printf("ID: %d | Title: %s | Status: %s\n", books[i].id, books[i].title,
                               books[i].issued ? "Issued" : "Available");
                    else if (choice == 3) {
                        if (books[i].issued) printf("Already issued\n");
                        else { books[i].issued = 1; printf("Book issued\n"); }
                    } else {
                        if (!books[i].issued) printf("Book was not issued\n");
                        else { books[i].issued = 0; printf("Book returned\n"); }
                    }
                    break;
                }
            }
            if (!found) printf("Book not found\n");
        } else if (choice == 2) {
            /* Display is handled by searching a book ID in this simple version. */
        } else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    return 0;
}
