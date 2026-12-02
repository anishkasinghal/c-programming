// Write a C program to find norm of a given matrix: The norm of a matrix is calculated by taking the square root of the sum of the squares of all its elements.

#include <stdio.h>
#include <math.h>

int main()
{
  int a[10][10], m, n, i, j, sum = 0;
  float norm;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the elements of the matrix:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      sum += a[i][j] * a[i][j];
  }

  norm = sqrt(sum);

  printf("Norm of the matrix = %.2f", norm);

  return 0;
}