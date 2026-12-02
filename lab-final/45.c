// Write a C program to read elements in a matrix and check whether the matrix is upper triangular matrix or not.

#include <stdio.h>

int main()
{
  int a[10][10], n, i, j, flag = 1;

  // Read the order of the matrix
  printf("Enter the order of the matrix: ");
  scanf("%d", &n);

  // Read matrix elements
  printf("Enter the elements of the matrix:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Check for upper triangular matrix
  for (i = 1; i < n; i++)
  {
    for (j = 0; j < i; j++)
    {
      if (a[i][j] != 0)
      {
        flag = 0;
        break;
      }
    }

    if (flag == 0)
      break;
  }

  // Display the result
  if (flag == 1)
    printf("The matrix is an upper triangular matrix.");
  else
    printf("The matrix is not an upper triangular matrix.");

  return 0;
}