// Write a menu driven C program using structures to manage bank account details such as account number, name, type, and balance. Below given is the menu.
// 1. Add account
// 2. Search account
// 3. Remove account
// 4. Exit

#include <stdio.h>
#include <string.h>

#define MAX 100

struct Account
{
  int accountNo;
  char name[50];
  char type[20];
  float balance;
};

int findAccount(struct Account a[], int n, int accNo);
void addAccount(struct Account a[], int *n);
void searchAccount(struct Account a[], int n);
void removeAccount(struct Account a[], int *n);

int main()
{
  struct Account a[MAX];
  int n = 0, choice;

  do
  {
    printf("\n===== BANK ACCOUNT MANAGEMENT =====\n");
    printf("1. Add Account\n");
    printf("2. Search Account\n");
    printf("3. Remove Account\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        addAccount(a, &n);
        break;

      case 2:
        searchAccount(a, n);
        break;

      case 3:
        removeAccount(a, &n);
        break;

      case 4:
        printf("\nExiting program...\n");
        break;

      default:
        printf("\nInvalid choice!\n");
    }

  } while (choice != 4);

  return 0;
}

// Function to find an account using account number
int findAccount(struct Account a[], int n, int accNo)
{
  int i;

  for (i = 0; i < n; i++)
  {
    if (a[i].accountNo == accNo)
      return i;
  }

  return -1;
}

// Function to add an account
void addAccount(struct Account a[], int *n)
{
  int accNo;

  if (*n >= MAX)
  {
    printf("\nAccount database is full!\n");
    return;
  }

  printf("\nEnter Account Number: ");
  scanf("%d", &accNo);

  if (findAccount(a, *n, accNo) != -1)
  {
    printf("\nAccount number already exists!\n");
    return;
  }

  a[*n].accountNo = accNo;

  printf("Enter Account Holder Name: ");
  scanf(" %[^\n]", a[*n].name);

  printf("Enter Account Type: ");
  scanf(" %[^\n]", a[*n].type);

  printf("Enter Balance: ");
  scanf("%f", &a[*n].balance);

  (*n)++;

  printf("\nAccount added successfully!\n");
}

// Function to search for an account
void searchAccount(struct Account a[], int n)
{
  int accNo, index;

  printf("\nEnter Account Number to search: ");
  scanf("%d", &accNo);

  index = findAccount(a, n, accNo);

  if (index == -1)
  {
    printf("\nAccount not found!\n");
  }
  else
  {
    printf("\n--- Account Details ---\n");
    printf("Account Number: %d\n", a[index].accountNo);
    printf("Name: %s\n", a[index].name);
    printf("Account Type: %s\n", a[index].type);
    printf("Balance: %.2f\n", a[index].balance);
  }
}

// Function to remove an account
void removeAccount(struct Account a[], int *n)
{
  int accNo, index, i;

  printf("\nEnter Account Number to remove: ");
  scanf("%d", &accNo);

  index = findAccount(a, *n, accNo);

  if (index == -1)
  {
    printf("\nAccount not found!\n");
  }
  else
  {
    for (i = index; i < *n - 1; i++)
    {
      a[i] = a[i + 1];
    }

    (*n)--;

    printf("\nAccount removed successfully!\n");
  }
}
