// Write a program in C containing a function void swap(int *a, int *b) that exchanges the values of two variables using pointers.

#include <stdio.h>

// Function declaration
void swap(int *a, int *b);

int main()
{
  int num1, num2;

  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);

  printf("\nBefore swapping:");
  printf("\nnum1 = %d, num2 = %d", num1, num2);

  swap(&num1, &num2);

  printf("\n\nAfter swapping:");
  printf("\nnum1 = %d, num2 = %d", num1, num2);

  return 0;
}

// Function to swap two numbers using pointers
void swap(int *a, int *b)
{
  int temp;

  temp = *a;
  *a = *b;
  *b = temp;
}
