// // Read a 2D integer array from the user at run time of size M X N where M and N must be same (Check this condition as well) and do the following: -
// a) Upper Triangular Matrix: Write a C program to display the upper triangular elements of a square matrix.
// b) Diagonal Sum: Write a C program to calculate the sum of the main diagonal elements of a square matrix.
// c) Identity Matrix: Write a C program to check whether a given square matrix is an identity matrix.

#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  // Check whether the matrix is square
  if (m != n)
  {
    printf("The matrix must be square.");
    return 0;
  }

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  printf("Upper triangular matrix:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (i > j)
        printf("0\t");
      else
        printf("%d\t", a[i][j]);
    }

    printf("\n");
  }

  return 0;
}