// ATM Management System
// Menu:
// 1. Enter PIN
// 2. Check balance
// 3. Withdraw money
// 4. Deposit money
// 5. Change PIN
// 6. Mini statement
// 7. Exit
// Conditions:
//  Allow only three incorrect PIN attempts.
//  Withdrawal must be in multiples of ₹100.
//  Maintain the last five transactions.

#include <stdio.h>

#define MAX_TRANSACTIONS 5

// Function declarations
int enterPIN(int *pin);
void checkBalance(float balance);
float withdrawMoney(float balance, int transactionAmount[], char transactionType[], int *count);
float depositMoney(float balance, int transactionAmount[], char transactionType[], int *count);
void changePIN(int *pin);
void miniStatement(int transactionAmount[], char transactionType[], int count);
void addTransaction(int amount, char type, int transactionAmount[], char transactionType[], int *count);

int main()
{
  int pin = 1234;
  int choice, authenticated = 0;

  float balance = 10000;

  int transactionAmount[MAX_TRANSACTIONS];
  char transactionType[MAX_TRANSACTIONS];
  int count = 0;

  do
  {
    printf("\n\n===== ATM MANAGEMENT SYSTEM =====");
    printf("\n1. Enter PIN");
    printf("\n2. Check Balance");
    printf("\n3. Withdraw Money");
    printf("\n4. Deposit Money");
    printf("\n5. Change PIN");
    printf("\n6. Mini Statement");
    printf("\n7. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        authenticated = enterPIN(&pin);
        break;

      case 2:
        if (authenticated == 1)
          checkBalance(balance);
        else
          printf("\nPlease enter your PIN first.");
        break;

      case 3:
        if (authenticated == 1)
          balance = withdrawMoney(balance, transactionAmount, transactionType, &count);
        else
          printf("\nPlease enter your PIN first.");
        break;

      case 4:
        if (authenticated == 1)
          balance = depositMoney(balance, transactionAmount, transactionType, &count);
        else
          printf("\nPlease enter your PIN first.");
        break;

      case 5:
        if (authenticated == 1)
          changePIN(&pin);
        else
          printf("\nPlease enter your PIN first.");
        break;

      case 6:
        if (authenticated == 1)
          miniStatement(transactionAmount, transactionType, count);
        else
          printf("\nPlease enter your PIN first.");
        break;

      case 7:
        printf("\nThank you for using the ATM!");
        break;

      default:
        printf("\nInvalid choice!");
    }

  } while (choice != 7);

  return 0;
}

// Enter and verify PIN
int enterPIN(int *pin)
{
  int enteredPIN, attempts = 0;

  while (attempts < 3)
  {
    printf("\nEnter your PIN: ");
    scanf("%d", &enteredPIN);

    if (enteredPIN == *pin)
    {
      printf("\nPIN verified successfully!");
      return 1;
    }
    else
    {
      attempts++;
      printf("\nIncorrect PIN!");

      if (attempts < 3)
        printf("\nAttempts remaining: %d", 3 - attempts);
    }
  }

  printf("\nThree incorrect attempts. Access denied!");
  return 0;
}

// Check balance
void checkBalance(float balance)
{
  printf("\nCurrent Balance: Rs. %.2f", balance);
}

// Withdraw money
float withdrawMoney(float balance, int transactionAmount[], char transactionType[], int *count)
{
  int amount;

  printf("\nEnter withdrawal amount: Rs. ");
  scanf("%d", &amount);

  if (amount <= 0)
  {
    printf("\nInvalid withdrawal amount!");
  }
  else if (amount % 100 != 0)
  {
    printf("\nWithdrawal must be in multiples of Rs. 100!");
  }
  else if (amount > balance)
  {
    printf("\nInsufficient balance!");
  }
  else
  {
    balance -= amount;

    addTransaction(amount, 'W', transactionAmount, transactionType, count);

    printf("\nWithdrawal successful!");
    printf("\nRemaining balance: Rs. %.2f", balance);
  }

  return balance;
}

// Deposit money
float depositMoney(float balance, int transactionAmount[], char transactionType[], int *count)
{
  int amount;

  printf("\nEnter deposit amount: Rs. ");
  scanf("%d", &amount);

  if (amount <= 0)
  {
    printf("\nInvalid deposit amount!");
  }
  else
  {
    balance += amount;

    addTransaction(amount, 'D', transactionAmount, transactionType, count);

    printf("\nDeposit successful!");
    printf("\nUpdated balance: Rs. %.2f", balance);
  }

  return balance;
}

// Change PIN
void changePIN(int *pin)
{
  int oldPIN, newPIN, confirmPIN;

  printf("\nEnter current PIN: ");
  scanf("%d", &oldPIN);

  if (oldPIN != *pin)
  {
    printf("\nIncorrect current PIN!");
    return;
  }

  printf("Enter new PIN: ");
  scanf("%d", &newPIN);

  printf("Confirm new PIN: ");
  scanf("%d", &confirmPIN);

  if (newPIN == confirmPIN)
  {
    *pin = newPIN;
    printf("\nPIN changed successfully!");
  }
  else
  {
    printf("\nPIN confirmation failed!");
  }
}

// Maintain last five transactions
void addTransaction(int amount, char type, int transactionAmount[], char transactionType[], int *count)
{
  int i;

  if (*count == MAX_TRANSACTIONS)
  {
    // Remove oldest transaction by shifting
    for (i = 0; i < MAX_TRANSACTIONS - 1; i++)
    {
      transactionAmount[i] = transactionAmount[i + 1];
      transactionType[i] = transactionType[i + 1];
    }

    *count = MAX_TRANSACTIONS - 1;
  }

  transactionAmount[*count] = amount;
  transactionType[*count] = type;

  (*count)++;
}

// Display mini statement
void miniStatement(int transactionAmount[], char transactionType[], int count)
{
  int i;

  printf("\n===== MINI STATEMENT =====");

  if (count == 0)
  {
    printf("\nNo transactions available.");
    return;
  }

  for (i = 0; i < count; i++)
  {
    if (transactionType[i] == 'W')
      printf("\nWithdrawal: Rs. %d", transactionAmount[i]);
    else if (transactionType[i] == 'D')
      printf("\nDeposit: Rs. %d", transactionAmount[i]);
  }
}