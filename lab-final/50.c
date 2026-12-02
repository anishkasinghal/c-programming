// Write a C program that reads a 3x3 matrix and prints its transpose.
// Write a C program to determine whether the number of zero elements is greater than the number of non-zero elements.
// Write a C program to search for a given value in a matrix and print all positions where it occurs.
// Write a C program to swap two specified rows and then swap two specified columns.
// Write a C program to find an element that is the smallest in its row and the largest in its column. Display its value and position if exists.
// Write a C program to sort every row of a matrix independently without changing the order of the rows.

#include <stdio.h>

int main()
{
  int a[3][3], i, j;

  printf("Enter the elements of the 3x3 matrix:\n");

  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
      scanf("%d", &a[i][j]);
  }

  printf("Transpose of the matrix:\n");

  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
      printf("%d\t", a[j][i]);

    printf("\n");
  }

  return 0;
}


#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j;
  int zeros = 0, nonzeros = 0;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Count zero and non-zero elements
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (a[i][j] == 0)
        zeros++;
      else
        nonzeros++;
    }
  }

  printf("Number of zero elements = %d\n", zeros);
  printf("Number of non-zero elements = %d\n", nonzeros);

  if (zeros > nonzeros)
    printf("Zero elements are greater than non-zero elements.");
  else
    printf("Zero elements are not greater than non-zero elements.");

  return 0;
}


#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j, value, found = 0;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  printf("Enter the value to search: ");
  scanf("%d", &value);

  // Search the matrix
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (a[i][j] == value)
      {
        printf("Found at Row %d, Column %d\n", i + 1, j + 1);
        found = 1;
      }
    }
  }

  if (found == 0)
    printf("Element not found in the matrix.");

  return 0;
}


#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j, temp;
  int r1, r2, c1, c2;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Interchange rows
  printf("Enter the two rows to swap: ");
  scanf("%d %d", &r1, &r2);

  for (j = 0; j < n; j++)
  {
    temp = a[r1 - 1][j];
    a[r1 - 1][j] = a[r2 - 1][j];
    a[r2 - 1][j] = temp;
  }

  // Interchange columns
  printf("Enter the two columns to swap: ");
  scanf("%d %d", &c1, &c2);

  for (i = 0; i < m; i++)
  {
    temp = a[i][c1 - 1];
    a[i][c1 - 1] = a[i][c2 - 1];
    a[i][c2 - 1] = temp;
  }

  printf("Matrix after swapping rows and columns:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      printf("%d\t", a[i][j]);

    printf("\n");
  }

  return 0;
}


#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j, k;
  int rowmin, colmax, flag, found = 0;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Search for saddle point(s)
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      rowmin = 1;
      colmax = 1;

      // Check whether the element is smallest in its row
      for (k = 0; k < n; k++)
      {
        if (a[i][j] > a[i][k])
        {
          rowmin = 0;
          break;
        }
      }

      // Check whether the element is largest in its column
      for (k = 0; k < m; k++)
      {
        if (a[i][j] < a[k][j])
        {
          colmax = 0;
          break;
        }
      }

      // Check both conditions
      if (rowmin == 1 && colmax == 1)
      {
        printf("Saddle point = %d at Row %d, Column %d\n",
              a[i][j], i + 1, j + 1);
        found = 1;
      }
    }
  }

  if (found == 0)
    printf("No saddle point exists.");

  return 0;
}


#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j, k, temp;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  // Sort each row independently
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n - 1; j++)
    {
      for (k = 0; k < n - 1 - j; k++)
      {
        if (a[i][k] > a[i][k + 1])
        {
          temp = a[i][k];
          a[i][k] = a[i][k + 1];
          a[i][k + 1] = temp;
        }
      }
    }
  }

  printf("Matrix after sorting each row:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      printf("%d\t", a[i][j]);

    printf("\n");
  }

  return 0;
}


for (i = 0; i < m; i++)
{
  for (j = 0; j < n - 1; j++)
  {
    for (k = 0; k < n - 1 - j; k++)
    {
      if (a[i][k] > a[i][k + 1])
      {
        temp = a[i][k];
        a[i][k] = a[i][k + 1];
        a[i][k + 1] = temp;
      }
    }
  }
}
