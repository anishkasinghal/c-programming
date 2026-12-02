// Write a C program using a structure named BankAccount containing:
// • Account number
// • Account holder's full name
// • Account type (Savings or Current)
// • Current balance
// • Total amount deposited
// • Total amount withdrawn
// Requirements:
// 1. Declare a single structure variable and a pointer to the structure.
// 2. Accept account details at runtime using the structure pointer.
// 3. Accept the number of transactions to perform.
// 4. For each transaction, accept:Transaction type (Deposit or Withdrawal), Transaction amount.
// 5. Perform transactions using the structure pointer.
// 6. Do not allow withdrawals exceeding the available balance.
// 7. Maintain the total deposited and withdrawn amounts.
// 8. Display the final account statement.
// 9. Display whether the account balance has increased or decreased compared to its initial balance.

#include <stdio.h>

struct BankAccount
{
  int accountNo;
  char name[50];
  char accountType[20];
  float balance;
  float totalDeposited;
  float totalWithdrawn;
};

int main()
{
  struct BankAccount b;
  struct BankAccount *ptr = &b;

  int n, i;
  char transactionType;
  float amount, initialBalance;

  // Input account details using structure pointer
  printf("Enter Account Number: ");
  scanf("%d", &ptr->accountNo);

  printf("Enter Account Holder's Full Name: ");
  scanf(" %[^\n]", ptr->name);

  printf("Enter Account Type (Savings/Current): ");
  scanf(" %[^\n]", ptr->accountType);

  printf("Enter Current Balance: ");
  scanf("%f", &ptr->balance);

  // Store initial balance
  initialBalance = ptr->balance;

  // Initialize transaction totals
  ptr->totalDeposited = 0;
  ptr->totalWithdrawn = 0;

  // Accept number of transactions
  printf("\nEnter the number of transactions: ");
  scanf("%d", &n);

  // Perform transactions
  for (i = 1; i <= n; i++)
  {
    printf("\n--- Transaction %d ---\n", i);

    printf("Enter Transaction Type (D for Deposit, W for Withdrawal): ");
    scanf(" %c", &transactionType);

    printf("Enter Transaction Amount: ");
    scanf("%f", &amount);

    if (amount <= 0)
    {
      printf("\nInvalid transaction amount!\n");
    }
    else if (transactionType == 'D' || transactionType == 'd')
    {
      ptr->balance += amount;
      ptr->totalDeposited += amount;

      printf("\nDeposit successful!\n");
    }
    else if (transactionType == 'W' || transactionType == 'w')
    {
      if (amount > ptr->balance)
      {
        printf("\nInsufficient balance! Withdrawal denied.\n");
      }
      else
      {
        ptr->balance -= amount;
        ptr->totalWithdrawn += amount;

        printf("\nWithdrawal successful!\n");
      }
    }
    else
    {
      printf("\nInvalid transaction type!\n");
    }
  }

  // Display final account statement
  printf("\n===== FINAL ACCOUNT STATEMENT =====\n");
  printf("Account Number: %d\n", ptr->accountNo);
  printf("Account Holder: %s\n", ptr->name);
  printf("Account Type: %s\n", ptr->accountType);
  printf("Initial Balance: Rs. %.2f\n", initialBalance);
  printf("Total Amount Deposited: Rs. %.2f\n", ptr->totalDeposited);
  printf("Total Amount Withdrawn: Rs. %.2f\n", ptr->totalWithdrawn);
  printf("Final Balance: Rs. %.2f\n", ptr->balance);

  // Compare final balance with initial balance
  if (ptr->balance > initialBalance)
  {
    printf("\nThe account balance has increased.\n");
  }
  else if (ptr->balance < initialBalance)
  {
    printf("\nThe account balance has decreased.\n");
  }
  else
  {
    printf("\nThe account balance remains unchanged.\n");
  }

  return 0;
}