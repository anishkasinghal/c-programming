// A data processing system stores numerical values in a square matrix. The system needs to extract the diagonal elements and the lower triangular part of the matrix for further analysis. Write a C program to:
// A. Read an matrix.
// B. Calculate the sum of the main diagonal elements.
// C. Display the lower triangular matrix, replacing all elements above the main diagonal with zero.
// D. Calculate the sum of the elements in the lower triangular matrix, including the diagonal.

#include <stdio.h>

int main()
{
  int a[10][10], n, i, j;
  int diagonalsum = 0, lowersum = 0;

  printf("Enter the order of the matrix: ");
  scanf("%d", &n);

  printf("Enter the elements of the matrix:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  for (i = 0; i < n; i++)
    diagonalsum += a[i][i];

  printf("Sum of main diagonal elements = %d\n", diagonalsum);

  printf("Lower triangular matrix:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (i < j)
        printf("0 ");
      else
      {
        printf("%d ", a[i][j]);
        lowersum += a[i][j];
      }
    }

    printf("\n");
  }

  printf("Sum of lower triangular elements = %d", lowersum);

  return 0;
}