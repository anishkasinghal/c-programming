// Read a 2D integer array from the user at run time of size M X N and do the following:-
// a) Interchange Rows: Write a C program to interchange two specified rows of a matrix.
// b) Interchange Columns: Write a C program to interchange two specified columns of a matrix.
// c) Boundary Elements: Write a C program to print the boundary elements of a matrix.
// d) Row with Maximum Sum: Write a C program to find the row with the maximum sum.

#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j, r1, r2, temp;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  printf("Enter the two rows to interchange: ");
  scanf("%d %d", &r1, &r2);

  // Interchange the rows
  for (j = 0; j < n; j++)
  {
    temp = a[r1 - 1][j];
    a[r1 - 1][j] = a[r2 - 1][j];
    a[r2 - 1][j] = temp;
  }

  printf("Matrix after interchanging rows:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      printf("%d\t", a[i][j]);

    printf("\n");
  }

  return 0;
}