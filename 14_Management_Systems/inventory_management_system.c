#include <stdio.h>
#define MAX 100
struct Item { int id, quantity; float price; char name[40]; };
int main(void) {
    struct Item items[MAX];
    int count = 0, choice, i, id, found;
    do {
        printf("\n--- INVENTORY MANAGEMENT ---\n");
        printf("1. Add item\n2. Display all\n3. Search item\n4. Update quantity\n5. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            if (count >= MAX) printf("Inventory full\n");
            else {
                printf("Enter ID, one-word name, quantity and price: ");
                scanf("%d%39s%d%f", &items[count].id, items[count].name,
                      &items[count].quantity, &items[count].price);
                count++;
                printf("Item added\n");
            }
        } else if (choice == 2) {
            for (i = 0; i < count; i++)
                printf("%d | %s | Qty: %d | Price: %.2f\n", items[i].id,
                       items[i].name, items[i].quantity, items[i].price);
            if (count == 0) printf("No items\n");
        } else if (choice == 3 || choice == 4) {
            printf("Enter item ID: ");
            scanf("%d", &id);
            found = 0;
            for (i = 0; i < count; i++) if (items[i].id == id) {
                found = 1;
                if (choice == 3)
                    printf("%d | %s | Qty: %d | Price: %.2f\n", items[i].id,
                           items[i].name, items[i].quantity, items[i].price);
                else {
                    printf("Enter new quantity: ");
                    scanf("%d", &items[i].quantity);
                    printf("Quantity updated\n");
                }
                break;
            }
            if (!found) printf("Item not found\n");
        } else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    return 0;
}
