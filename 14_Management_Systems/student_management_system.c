#include <stdio.h>
#define MAX 100
struct Student {
    int id;
    char name[50];
    float marks;
};
int main(void) {
    struct Student students[MAX];
    int count = 0, choice, i, searchId, found;
    do {
        printf("\n--- STUDENT MANAGEMENT ---\n");
        printf("1. Add student\n2. Display all\n3. Search by ID\n4. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if (count == MAX) {
                printf("Storage is full\n");
            } else {
                printf("Enter ID, one-word name and marks: ");
                scanf("%d%49s%f", &students[count].id, students[count].name, &students[count].marks);
                count++;
                printf("Student added\n");
            }
        } else if (choice == 2) {
            if (count == 0) printf("No student records\n");
            for (i = 0; i < count; i++)
                printf("ID: %d | Name: %s | Marks: %.2f\n",
                       students[i].id, students[i].name, students[i].marks);
        } else if (choice == 3) {
            printf("Enter ID to search: ");
            scanf("%d", &searchId);
            found = 0;
            for (i = 0; i < count; i++) {
                if (students[i].id == searchId) {
                    printf("Found: %d %s %.2f\n", students[i].id, students[i].name, students[i].marks);
                    found = 1;
                    break;
                }
            }
            if (!found) printf("Student not found\n");
        } else if (choice != 4) {
            printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}
