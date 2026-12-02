// Write a C program to find the sum of the digits of a given number repeatedly until the result becomes a single-digit number. Use loops to perform the calculation.

#include <stdio.h>

int main()
{
  // Declare the required variables
  int n, original, digit, sum, newN;
  
  // Take input from user
  printf("\nEnter the positive integer: ");
  scanf("%d", &n);
  
  // Validate the input value
  if (n < 0)
  {
    printf("\nInvalid Input!\n");
    return 1;
  }
  
  // Keep a copy of the original number
  original = n;
  
  // Repeatedly compute the sum of its digits
  newN = n;
  while (newN > 10)
  {
    n = newN;
    sum = 0;
    while (n > 0)
    {
      digit = n % 10;
      sum = sum + digit;
      n = n / 10;
    }  // Inner while-loop Ends
    newN = sum;
  }  // Outer while-loop Ends
  
  printf("\nThe final sum of the digits of %d is %d.\n", original, sum);
  
  return 0;
}