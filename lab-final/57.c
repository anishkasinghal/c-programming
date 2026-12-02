// Write a C program to simulate a bank account transaction system using functions. The program should accept the initial account balance and perform the following operations, 
// (a) Deposit a given amount, 
// (b) Withdraw a given amount, 
// (c) Apply a fixed interest rate of 5% to the
// remaining balance, and 
// (d) Display the final account balance.
// Create separate functions for deposit, withdrawal, and interest calculation. Important condition: Each function must receive the balance as an argument using call by value and return the updated balance. If the withdrawal amount exceeds the available balance, display an appropriate message and do not modify the balance

#include <stdio.h>

// Function declarations
float deposit(float balance, float amount);
float withdraw(float balance, float amount);
float interest(float balance);

int main()
{
  float balance, amount;

  // Accept initial balance
  printf("Enter the initial account balance: ");
  scanf("%f", &balance);

  // Deposit
  printf("\nEnter the amount to deposit: ");
  scanf("%f", &amount);
  balance = deposit(balance, amount);

  // Withdrawal
  printf("\nEnter the amount to withdraw: ");
  scanf("%f", &amount);
  balance = withdraw(balance, amount);

  // Apply interest
  balance = interest(balance);

  // Display final balance
  printf("\nFinal account balance: %.2f", balance);

  return 0;
}

// Deposit function
float deposit(float balance, float amount)
{
  balance = balance + amount;
  printf("Amount deposited successfully.");
  return balance;
}

// Withdrawal function
float withdraw(float balance, float amount)
{
  if (amount > balance)
  {
    printf("Insufficient balance! Withdrawal failed.");
  }
  else
  {
    balance = balance - amount;
    printf("Amount withdrawn successfully.");
  }

  return balance;
}

// Interest calculation function
float interest(float balance)
{
  balance = balance + (balance * 0.05);
  printf("\n5%% interest applied successfully.");
  return balance;
}

