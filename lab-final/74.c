// Write a recursive function to calculate ‘x’ raised to the power ‘y’ where ‘x’ and ‘y’ needs to be given by the user at the run time of the program. Don’t use pow() function.

#include <stdio.h>

// Function declaration
long long power(int x, int y);

int main()
{
  int x, y;
  long long result;

  printf("Enter the base (x): ");
  scanf("%d", &x);

  printf("Enter the exponent (y): ");
  scanf("%d", &y);

  result = power(x, y);

  printf("%d raised to the power %d = %lld", x, y, result);

  return 0;
}

// Recursive function to calculate power
long long power(int x, int y)
{
  if (y == 0)
    return 1;
  else
    return x * power(x, y - 1);
}