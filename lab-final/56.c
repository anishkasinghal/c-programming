// Write a C program to check whether a given matrix is an Identity matrix or not.
// Write a C Program to find the transpose of a given matrix and check whether the given matrix is symmetric or not. (Symmetric matrix if A= A T )
// Write a C program to read elements in a matrix and interchange elements of primary(major) diagonal with secondary(minor) diagonal.
// Write a C program to read elements in a matrix and check whether the matrix is Sparse matrix or not. The matrix is sparse matrix if T ≥ ((m * n) / 2); where T defines the total number of zero elements.
// Write a C program to calculate the inverse of a square matrix A. The inverse exists only if the matrix is square and non-singular, i.e., det(A) != 0.
// Write a C program to find multiplication of two matrices.

#include <stdio.h>
#include <math.h>

int main()
{
  int choice, n, m, p, q;
  int a[10][10], b[10][10], c[10][10];
  int i, j, k, flag, T, temp;
  float inv[10][20], pivot, factor, maxval;
  int pivotrow;

  printf("MATRIX OPERATIONS\n");
  printf("1. Check Identity Matrix\n");
  printf("2. Transpose and Check Symmetry\n");
  printf("3. Interchange Primary and Secondary Diagonals\n");
  printf("4. Check Sparse Matrix\n");
  printf("5. Calculate Inverse of a Matrix\n");
  printf("6. Matrix Multiplication\n");

  printf("\nEnter your choice: ");
  scanf("%d", &choice);

  switch (choice)
  {
    // 1. Check Identity Matrix
    case 1:
      printf("Enter the order of the matrix: ");
      scanf("%d", &n);

      printf("Enter the matrix elements:\n");

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
          scanf("%d", &a[i][j]);
      }

      flag = 1;

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
        {
          if (i == j && a[i][j] != 1)
            flag = 0;

          if (i != j && a[i][j] != 0)
            flag = 0;
        }
      }

      if (flag == 1)
        printf("\nThe matrix is an Identity matrix.");
      else
        printf("\nThe matrix is not an Identity matrix.");

      break;

    // 2. Transpose and Check Symmetry
    case 2:
      printf("Enter the order of the matrix: ");
      scanf("%d", &n);

      printf("Enter the matrix elements:\n");

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
          scanf("%d", &a[i][j]);
      }

      printf("\nTranspose of the matrix:\n");

      flag = 1;

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
        {
          printf("%d\t", a[j][i]);

          if (a[i][j] != a[j][i])
            flag = 0;
        }

        printf("\n");
      }

      if (flag == 1)
        printf("\nThe matrix is Symmetric.");
      else
        printf("\nThe matrix is not Symmetric.");

      break;

    // 3. Interchange Primary and Secondary Diagonals
    case 3:
      printf("Enter the order of the matrix: ");
      scanf("%d", &n);

      printf("Enter the matrix elements:\n");

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
          scanf("%d", &a[i][j]);
      }

      printf("\nOriginal matrix:\n");

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
          printf("%d\t", a[i][j]);

        printf("\n");
      }

      for (i = 0; i < n; i++)
      {
        temp = a[i][i];
        a[i][i] = a[i][n - 1 - i];
        a[i][n - 1 - i] = temp;
      }

      printf("\nMatrix after diagonal interchange:\n");

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
          printf("%d\t", a[i][j]);

        printf("\n");
      }

      break;

    // 4. Check Sparse Matrix
    case 4:
      printf("Enter the number of rows and columns: ");
      scanf("%d %d", &m, &n);

      printf("Enter the matrix elements:\n");

      for (i = 0; i < m; i++)
      {
        for (j = 0; j < n; j++)
          scanf("%d", &a[i][j]);
      }

      T = 0;

      for (i = 0; i < m; i++)
      {
        for (j = 0; j < n; j++)
        {
          if (a[i][j] == 0)
            T++;
        }
      }

      printf("\nTotal zero elements: %d", T);

      if (T >= (m * n) / 2.0)
        printf("\nThe matrix is a Sparse matrix.");
      else
        printf("\nThe matrix is not a Sparse matrix.");

      break;

    // 5. Calculate Inverse of a Matrix
    case 5:
      printf("Enter the order of the matrix: ");
      scanf("%d", &n);

      printf("Enter the matrix elements:\n");

      for (i = 0; i < n; i++)
      {
        for (j = 0; j < n; j++)
          scanf("%f", &inv[i][j]);
      }

      // Append identity matrix
      for (i = 0; i < n; i++)
      {
        for (j = n; j < 2 * n; j++)
        {
          if (j - n == i)
            inv[i][j] = 1;
          else
            inv[i][j] = 0;
        }
      }

      // Gauss-Jordan elimination
      for (i = 0; i < n; i++)
      {
        pivotrow = i;

        for (k = i + 1; k < n; k++)
        {
          if (fabs(inv[k][i]) > fabs(inv[pivotrow][i]))
            pivotrow = k;
        }

        // Swap rows
        if (pivotrow != i)
        {
          for (j = 0; j < 2 * n; j++)
          {
            temp = inv[i][j];
            inv[i][j] = inv[pivotrow][j];
            inv[pivotrow][j] = temp;
          }
        }

        // Check pivot
        if (fabs(inv[i][i]) < 0.000001)
        {
          printf("\nThe inverse does not exist.");
          return 0;
        }

        // Make pivot equal to 1
        pivot = inv[i][i];

        for (j = 0; j < 2 * n; j++)
          inv[i][j] = inv[i][j] / pivot;

        // Make other elements in pivot column zero
        for (k = 0; k < n; k++)
        {
          if (k != i)
          {
            factor = inv[k][i];

            for (j = 0; j < 2 * n; j++)
              inv[k][j] = inv[k][j] - factor * inv[i][j];
          }
        }
      }

      printf("\nInverse of the matrix:\n");

      for (i = 0; i < n; i++)
      {
        for (j = n; j < 2 * n; j++)
          printf("%.2f\t", inv[i][j]);

        printf("\n");
      }

      break;

    // 6. Matrix Multiplication
    case 6:
      printf("Enter rows and columns of the first matrix: ");
      scanf("%d %d", &m, &n);

      printf("Enter rows and columns of the second matrix: ");
      scanf("%d %d", &p, &q);

      if (n != p)
      {
        printf("\nMatrix multiplication is not possible.");
        return 0;
      }

      printf("\nEnter elements of the first matrix:\n");

      for (i = 0; i < m; i++)
      {
        for (j = 0; j < n; j++)
          scanf("%d", &a[i][j]);
      }

      printf("\nEnter elements of the second matrix:\n");

      for (i = 0; i < p; i++)
      {
        for (j = 0; j < q; j++)
          scanf("%d", &b[i][j]);
      }

      // Initialize resultant matrix
      for (i = 0; i < m; i++)
      {
        for (j = 0; j < q; j++)
          c[i][j] = 0;
      }

      // Multiply matrices
      for (i = 0; i < m; i++)
      {
        for (j = 0; j < q; j++)
        {
          for (k = 0; k < n; k++)
            c[i][j] += a[i][k] * b[k][j];
        }
      }

      printf("\nResultant matrix:\n");

      for (i = 0; i < m; i++)
      {
        for (j = 0; j < q; j++)
          printf("%d\t", c[i][j]);

        printf("\n");
      }

      break;

    default:
      printf("\nInvalid choice.");
  }

  return 0;
}