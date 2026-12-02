// Write a C program to rotate a square matrix by 90 degrees clockwise in place, without creating another 2-D array. Requirements:
// 1. Accept an N * N matrix.
// 2. Rotate the matrix clockwise by 90 degrees.
// 3. Do not use a second matrix for storing the result.
// 4. Print the original matrix and the rotated matrix.

#include <stdio.h>

int main()
{
  int n, a[10][10];
  int i, j, temp;

  // Accept the order of the matrix
  printf("Enter the order of the square matrix: ");
  scanf("%d", &n);

  // Accept matrix elements
  printf("Enter the matrix elements:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Display the original matrix
  printf("\nOriginal matrix:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      printf("%d\t", a[i][j]);

    printf("\n");
  }

  // Step 1: Transpose the matrix
  for (i = 0; i < n; i++)
  {
    for (j = i + 1; j < n; j++)
    {
      temp = a[i][j];
      a[i][j] = a[j][i];
      a[j][i] = temp;
    }
  }

  // Step 2: Reverse each row
  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n / 2; j++)
    {
      temp = a[i][j];
      a[i][j] = a[i][n - 1 - j];
      a[i][n - 1 - j] = temp;
    }
  }

  // Display the rotated matrix
  printf("\nMatrix rotated by 90 degrees clockwise:\n");

  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
      printf("%d\t", a[i][j]);

    printf("\n");
  }

  return 0;
}
