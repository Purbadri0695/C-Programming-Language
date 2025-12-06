#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct bank
{
    char username[50];
    char password[50];
    float balance;
};
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Welcome to the Bank System ---\n");
        printf("1. Create Account\n");
        printf("2. Login\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            account();
            break;
        case 2:
            login();
            break;
        case 3:
            exit(0);
        default:
            printf("Invalid choice.\n");
        }
    }

    return 0;
}

void account()
{
    FILE *fp;
    struct bank user;

    printf("Enter username: ");
    scanf("%s", user.username);
    printf("Enter password: ");
    scanf("%s", user.password);
    user.balance = 0;

    fp = fopen("bank.dat", "ab"); // append in binary mode
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    fwrite(&user, sizeof(struct bank), 1, fp);
    fclose(fp);
    printf("Account created successfully!\n");
}

void login()
{
    FILE *fp;
    struct bank user;
    char username[50], password[50];
    int found = 0;

    printf("Enter username: ");
    scanf("%s", username);
    printf("Enter password: ");
    scanf("%s", password);

    fp = fopen("bank.dat", "rb");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    while (fread(&user, sizeof(struct bank), 1, fp))
    {
        if (strcmp(user.username, username) == 0 && strcmp(user.password, password) == 0)
        {
            found = 1;
            printf("Login successful!\n");

            int choice;
            do
            {
                printf("\n1. Check Balance\n2. Transfer Money\n3. Logout\nEnter your choice: ");
                scanf("%d", &choice);

                switch (choice)
                {
                case 1:
                    checkbalance(username);
                    break;
                case 2:
                    transfermoney(username);
                    break;
                case 3:
                    printf("Logged out.\n");
                    break;
                default:
                    printf("Invalid option.\n");
                }

            } while (choice != 3);
            break;
        }
    }

    if (!found)
    {
        printf("Invalid credentials.\n");
    }

    fclose(fp);
}

void checkbalance(char *username)
{
    FILE *fp;
    struct bank user;

    fp = fopen("bank.dat", "rb");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    while (fread(&user, sizeof(struct bank), 1, fp))
    {
        if (strcmp(user.username, username) == 0)
        {
            printf("Current Balance: ₹%.2f\n", user.balance);
            break;
        }
    }

    fclose(fp);
}

void transfermoney(char *sender_username)
{
    char receiver_username[50];
    float amount;
    FILE *fp;
    struct bank users[100]; // temporarily load users into memory
    int count = 0, i, sender_index = -1, receiver_index = -1;

    printf("Enter recipient username: ");
    scanf("%s", receiver_username);
    printf("Enter amount to transfer: ");
    scanf("%f", &amount);

    fp = fopen("bank.dat", "rb");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    // Read all users into memory
    while (fread(&users[count], sizeof(struct bank), 1, fp))
    {
        if (strcmp(users[count].username, sender_username) == 0)
            sender_index = count;
        if (strcmp(users[count].username, receiver_username) == 0)
            receiver_index = count;
        count++;
    }

    fclose(fp);

    if (sender_index == -1 || receiver_index == -1)
    {
        printf("Invalid sender or recipient username.\n");
        return;
    }

    if (users[sender_index].balance < amount)
    {
        printf("Insufficient balance.\n");
        return;
    }

    users[sender_index].balance -= amount;
    users[receiver_index].balance += amount;

    // Rewrite all data
    fp = fopen("bank.dat", "wb");
    if (fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        fwrite(&users[i], sizeof(struct bank), 1, fp);
    }

    fclose(fp);
    printf("Transfer successful!\n");
}