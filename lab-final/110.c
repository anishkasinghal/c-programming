// Create the following Bank Database:
// Account_No Name Account_Type Balance
// 1001 Rahul Savings 25000
// 1002 Priya Current 50000
// 1003 Amit Savings 15000
// 1004 Neha Current 75000
// 1005 Rohit Savings 30000
// 1006 Simran Savings 10000
// 1007 Karan Current 90000
// Write a C program to perform:
// a) Print account details whose balance is greater than or equal to 30000.
// b) Print all Account Numbers whose account type is &quot;Savings&quot;.
// c) Print names of account holders whose Account Numbers are odd.

#include <stdio.h>
#include <string.h>

#define N 7

struct Bank
{
  int accountNo;
  char name[50];
  char accountType[50];
  float balance;
};

int main()
{
  struct Bank b[N] =
  {
    {1001, "Rahul", "Savings", 25000},
    {1002, "Priya", "Current", 50000},
    {1003, "Amit", "Savings", 15000},
    {1004, "Neha", "Current", 75000},
    {1005, "Rohit", "Savings", 30000},
    {1006, "Simran", "Savings", 10000},
    {1007, "Karan", "Current", 90000}
  };

  int i;

  // (a) Print accounts with balance >= 30000
  printf("\nAccounts with balance greater than or equal to 30000:\n");

  for (i = 0; i < N; i++)
  {
    if (b[i].balance >= 30000)
    {
      printf("\nAccount Number: %d", b[i].accountNo);
      printf("\nName: %s", b[i].name);
      printf("\nAccount Type: %s", b[i].accountType);
      printf("\nBalance: %.2f\n", b[i].balance);
    }
  }

  // (b) Print Account Numbers of Savings accounts
  printf("\nAccount Numbers of Savings accounts:\n");

  for (i = 0; i < N; i++)
  {
    if (strcmp(b[i].accountType, "Savings") == 0)
      printf("%d\n", b[i].accountNo);
  }

  // (c) Print names of account holders with odd Account Numbers
  printf("\nNames of account holders with odd Account Numbers:\n");

  for (i = 0; i < N; i++)
  {
    if (b[i].accountNo % 2 != 0)
      printf("%s\n", b[i].name);
  }

  return 0;
}
