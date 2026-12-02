// Write a Program to calculate factorial of a given number (n!) using a recursive function.

#include <stdio.h>

// Function declaration
long long factorial(int n);

int main()
{
  int n;
  long long fact;

  printf("Enter a number: ");
  scanf("%d", &n);

  fact = factorial(n);

  printf("\nFactorial of %d is %lld", n, fact);

  return 0;
}

// Recursive function to calculate factorial
long long factorial(int n)
{
  if (n == 0 || n == 1)
    return 1;

  return n * factorial(n - 1);
}