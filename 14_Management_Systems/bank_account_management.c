#include <stdio.h>
int main(void) {
    int choice;
    double balance = 0.0, amount;
    do {
        printf("\n--- BANK ACCOUNT ---\n");
        printf("1. Deposit\n2. Withdraw\n3. Check balance\n4. Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Amount to deposit: ");
            scanf("%lf", &amount);
            if (amount > 0) { balance += amount; printf("Deposit successful\n"); }
            else printf("Enter a positive amount\n");
        } else if (choice == 2) {
            printf("Amount to withdraw: ");
            scanf("%lf", &amount);
            if (amount <= 0) printf("Enter a positive amount\n");
            else if (amount > balance) printf("Insufficient balance\n");
            else { balance -= amount; printf("Withdrawal successful\n"); }
        } else if (choice == 3) printf("Current balance: %.2f\n", balance);
        else if (choice != 4) printf("Invalid choice\n");
    } while (choice != 4);
    return 0;
}
