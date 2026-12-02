// A college teacher wants to teach the basic operations of matrix to his students. He wants to focus on finding the determinant of a matrix. Help him to automate this process by taking the rows, columns and 2D matrix as input, checking whether it is possible to find the determinant and if possible then print the determinant of that matrix.

#include <stdio.h>

#define MAX 10

// Function declaration
int determinant(int matrix[MAX][MAX], int n);

int main()
{
  int matrix[MAX][MAX];
  int rows, columns, i, j, det;

  printf("Enter the number of rows: ");
  scanf("%d", &rows);

  printf("Enter the number of columns: ");
  scanf("%d", &columns);

  if (rows <= 0 || columns <= 0 || rows > MAX || columns > MAX)
  {
    printf("\nInvalid matrix dimensions!");
    return 0;
  }

  // Input matrix elements
  printf("\nEnter the matrix elements:\n");

  for (i = 0; i < rows; i++)
  {
    for (j = 0; j < columns; j++)
    {
      printf("Element [%d][%d]: ", i, j);
      scanf("%d", &matrix[i][j]);
    }
  }

  // Check whether the matrix is square
  if (rows != columns)
  {
    printf("\nDeterminant cannot be calculated for a non-square matrix.");
  }
  else
  {
    det = determinant(matrix, rows);
    printf("\nDeterminant of the matrix: %d", det);
  }

  return 0;
}

// Recursive function to calculate determinant
int determinant(int matrix[MAX][MAX], int n)
{
  int submatrix[MAX][MAX];
  int det = 0, sign = 1;
  int i, j, k, l, col;

  // Base case: 1x1 matrix
  if (n == 1)
    return matrix[0][0];

  // Base case: 2x2 matrix
  if (n == 2)
    return matrix[0][0] * matrix[1][1] -
           matrix[0][1] * matrix[1][0];

  // Expand along the first row
  for (i = 0; i < n; i++)
  {
    k = 0;
    l = 0;

    // Construct the submatrix
    for (j = 1; j < n; j++)
    {
      for (col = 0; col < n; col++)
      {
        if (col != i)
        {
          submatrix[k][l] = matrix[j][col];
          l++;

          if (l == n - 1)
          {
            l = 0;
            k++;
          }
        }
      }
    }

    // Calculate determinant recursively
    det = det + sign * matrix[0][i] * determinant(submatrix, n - 1);

    sign = -sign;
  }

  return det;
}
