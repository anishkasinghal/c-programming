// Write a function-based C program to check whether a given number is a Happy Number: A number is called a Happy Number if repeatedly replacing the number with the sum of the squares of its digits eventually produces 1. If the process enters a cycle that does not contain 1, the number is called an unhappy number.

#include <stdio.h>

// Function declarations
int sumOfSquares(int n);
int isHappy(int n);

int main()
{
  int n;

  // Accept number from user
  printf("Enter a number: ");
  scanf("%d", &n);

  // Check whether the number is happy
  if (isHappy(n))
    printf("%d is a Happy Number.", n);
  else
    printf("%d is an Unhappy Number.", n);

  return 0;
}

// Function to calculate sum of squares of digits
int sumOfSquares(int n)
{
  int digit, sum = 0;

  while (n > 0)
  {
    digit = n % 10;
    sum += digit * digit;
    n = n / 10;
  }

  return sum;
}

// Function to check whether the number is happy
int isHappy(int n)
{
  while (n != 1 && n != 4)
    n = sumOfSquares(n);

  if (n == 1)
    return 1;
  else
    return 0;
}
