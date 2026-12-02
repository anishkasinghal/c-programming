// Write a function to check whether a given number is prime. Use this function to print all prime numbers between two given limits.

#include <stdio.h>

// Function declarations
int isPrime(int n);

int main()
{
  int lower, upper, i;

  printf("Enter the lower limit: ");
  scanf("%d", &lower);

  printf("Enter the upper limit: ");
  scanf("%d", &upper);

  printf("\nPrime numbers between %d and %d are:\n", lower, upper);

  for (i = lower; i <= upper; i++)
  {
    if (isPrime(i))
      printf("%d ", i);
  }

  return 0;
}

// Function to check whether a number is prime
int isPrime(int n)
{
  int i;

  if (n <= 1)
    return 0;

  for (i = 2; i < n; i++)
  {
    if (n % i == 0)
      return 0;
  }

  return 1;
}