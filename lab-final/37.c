// Write a C program to check whether the given square matrix is a unit matrix (identity matrix): A matrix is called a unit matrix if all its principal diagonal elements are equal to 1 and all its non-diagonal elements are equal to 0.

#include <stdio.h>

int main()
{
  int a[10][10], n, i, j, flag = 1;

  printf("Enter the order of the matrix: ");
  scanf("%d", &n);

  printf("Enter the elements of the matrix:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (i == j && a[i][j] != 1)
      {
        flag = 0;
        break;
      }

      if (i != j && a[i][j] != 0)
      {
        flag = 0;
        break;
      }
    }

    if (flag == 0)
      break;
  }

  if (flag == 1)
    printf("The matrix is a unit matrix");
  else
    printf("The matrix is not a unit matrix");

  return 0;
}