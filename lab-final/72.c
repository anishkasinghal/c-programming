// Using functions, write a C program to determine the HCF (Highest Common Factor) of any two given numbers. The numbers should be entered in run time.

#include <stdio.h>

// Function declaration
int HCF(int a, int b);

int main()
{
  int a, b, hcf;

  printf("Enter two numbers: ");
  scanf("%d %d", &a, &b);

  hcf = HCF(a, b);

  printf("\nHCF of %d and %d is %d", a, b, hcf);

  return 0;
}

// Function to calculate HCF
int HCF(int a, int b)
{
  int temp;

  // Make both numbers positive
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