// Write a program to find the Greatest Common Divisor (GCD) of two integers using Euclid's algorithm.

#include <stdio.h>

// Function declaration
int GCD(int a, int b);

int main()
{
  int num1, num2, gcd;

  printf("Enter two integers: ");
  scanf("%d %d", &num1, &num2);

  gcd = GCD(num1, num2);

  printf("\nGCD of %d and %d is %d", num1, num2, gcd);

  return 0;
}

// Function to calculate GCD using Euclid's algorithm
int GCD(int a, int b)
{
  int temp;

  if (a < 0)
    a = -a;

  if (b < 0)
    b = -b;

  while (b != 0)
  {
    temp = b;
    b = a % b;
    a = temp;
  }

  return a;
}
