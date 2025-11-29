#include <stdio.h>
#include <string.h>

struct Transaction {
    char date[20];
    char type[20];
    int amount;
};

struct BankAccount
{
    char AccType[20];
    int minBalance;
    int interestRate;
    char AccCreationDate[20];
    char LastTransactionDate[20];
    int balance;
    struct Transaction history[100];
    int transCount;
};

int main(){
    int noofacc;
    printf("Enter number of accounts: ");
    scanf("%d",&noofacc);
    struct BankAccount accounts[noofacc];

    for (int i = 0; i < noofacc; i++)
    {
        printf("Enter Account Type (Savings/Current/Fixed): ");
        scanf("%s", accounts[i].AccType);

        if (strcmp(accounts[i].AccType, "Savings") == 0) {
            accounts[i].minBalance = 1000;
            accounts[i].interestRate = 4;
        }
        else if (strcmp(accounts[i].AccType, "Current") == 0) {
            accounts[i].minBalance = 5000;
            accounts[i].interestRate = 0;
        }
        else {
            accounts[i].minBalance = 10000;
            accounts[i].interestRate = 7;
        }

        printf("Enter Account Creation Date: ");
        scanf("%s", accounts[i].AccCreationDate);

        accounts[i].transCount = 0;
        accounts[i].balance = accounts[i].minBalance;
        strcpy(accounts[i].LastTransactionDate, accounts[i].AccCreationDate);
    }

    for (int i = 0; i < noofacc; i++)
    {
        int choice;
        printf("\n1 Deposit\n2 Withdraw\n3 Skip\nEnter choice for account %d: ", i+1);
        scanf("%d", &choice);

        if (choice == 1) {
            int amount;
            char d[20];
            printf("Enter deposit amount: ");
            scanf("%d", &amount);
            printf("Enter date: ");
            scanf("%s", d);

            accounts[i].balance += amount;
            strcpy(accounts[i].LastTransactionDate, d);

            accounts[i].history[accounts[i].transCount].amount = amount;
            strcpy(accounts[i].history[accounts[i].transCount].date, d);
            strcpy(accounts[i].history[accounts[i].transCount].type, "Deposit");
            accounts[i].transCount++;
        }
        else if (choice == 2) {
            int amount;
            char d[20];
            printf("Enter withdrawal amount: ");
            scanf("%d", &amount);
            printf("Enter date: ");
            scanf("%s", d);

            if (accounts[i].balance - amount >= accounts[i].minBalance) {
                accounts[i].balance -= amount;
                strcpy(accounts[i].LastTransactionDate, d);

                accounts[i].history[accounts[i].transCount].amount = amount;
                strcpy(accounts[i].history[accounts[i].transCount].date, d);
                strcpy(accounts[i].history[accounts[i].transCount].type, "Withdrawal");
                accounts[i].transCount++;
            } else {
                printf("Cannot withdraw, minimum balance required\n");
            }
        }
    }

    for (int i = 0; i < noofacc; i++)
    {
        printf("\nAccount %d Details:\n", i+1);
        printf("Type: %s\n", accounts[i].AccType);
        printf("Min Balance: %d\n", accounts[i].minBalance);
        printf("Interest Rate: %d\n", accounts[i].interestRate);
        printf("Creation Date: %s\n", accounts[i].AccCreationDate);
        printf("Last Transaction Date: %s\n", accounts[i].LastTransactionDate);
        printf("Balance: %d\n", accounts[i].balance);

        printf("Transaction History:\n");
        for (int j = 0; j < accounts[i].transCount; j++) {
            printf("%s %s %d\n",
                accounts[i].history[j].date,
                accounts[i].history[j].type,
                accounts[i].history[j].amount
            );
        }
    }

    return 0;
}
