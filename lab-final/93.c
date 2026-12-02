// Write a program in C that reads a non-negative decimal integer and its print the binary equivalent using function.

#include <stdio.h>

// Function declaration
void decimalToBinary(int n);

int main()
{
  int n;

  printf("Enter a non-negative decimal integer: ");
  scanf("%d", &n);

  printf("\nBinary equivalent: ");
  decimalToBinary(n);

  return 0;
}

// Function to convert decimal to binary
void decimalToBinary(int n)
{
  int binary[32], i = 0, j;

  if (n == 0)
  {
    printf("0");
    return;
  }

  while (n > 0)
  {
    binary[i] = n % 2;
    n = n / 2;
    i++;
  }

  for (j = i - 1; j >= 0; j--)
    printf("%d", binary[j]);
}
