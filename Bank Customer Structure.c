#include <stdio.h>
#include <string.h>

struct Customer {
    int acc_no;
    char name[50];
    float balance;
};

void printLowBalance(struct Customer c[], int n) {
    printf("\nCustomers with balance below Rs.100:\n");
    for (int i = 0; i < n; i++) {
        if (c[i].balance < 100)
            printf("Account No: %d | Name: %s | Balance: %.2f\n", c[i].acc_no, c[i].name, c[i].balance);
    }
}

void transaction(struct Customer c[], int n) {
    int acc, code;
    float amt;
    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    printf("Enter Amount: ");
    scanf("%f", &amt);
    printf("Enter Code (1 for Deposit, 0 for Withdrawal): ");
    scanf("%d", &code);

    for (int i = 0; i < n; i++) {
        if (c[i].acc_no == acc) {
            if (code == 1) {
                c[i].balance += amt;
            } else if (code == 0) {
                if (amt > c[i].balance)
                    printf("The balance is insufficient for the specified withdrawal.\n");
                else
                    c[i].balance -= amt;
            }
            printf("Updated Balance: %.2f\n", c[i].balance);
            return;
        }
    }
    printf("Account not found!\n");
}

int main() {
    struct Customer c[3];
    int n = 3;

    for (int i = 0; i < n; i++) {
        printf("Enter Account No, Name, Balance: ");
        scanf("%d %s %f", &c[i].acc_no, c[i].name, &c[i].balance);
    }

    printLowBalance(c, n);
    transaction(c, n);
    return 0;
}
