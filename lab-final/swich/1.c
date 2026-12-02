// Write a C program to find the largest of four numbers using if...else statement.
#include <stdio.h>

int main()
{
  // Declaring the required variables
  int n1, n2, n3, n4;

  // Taking user input
  printf("Enter any four numbers: ");
  scanf("%d %d %d %d", &n1, &n2, &n3, &n4);

  if((n1 >= n2)  && (n1 >= n3) && (n1 >= n4))
  {
    printf("%d is the largest number.\n", n1);
  }
  else if((n2 >= n1)  && (n2 >= n3) && (n2 >= n4))
  {
    printf("%d is the largest number.\n", n2);
  }
  else if((n3 >= n1)  && (n3 >= n2) && (n3 >= n4))
  {
    printf("%d is the largest number.\n", n3);
  }
  else
  {
    printf("%d is the largest number.\n", n4);
  }
  return 0;
}