// C Program to Check Whether a Matrix Is Symmetric: A symmetric matrix is a square matrix that is equal to its transpose.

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
      if (a[i][j] != a[j][i])
      {
        flag = 0;
        break;
      }
    }

    if (flag == 0)
      break;
  }

  if (flag == 1)
    printf("The matrix is symmetric");
  else
    printf("The matrix is not symmetric");

  return 0;
}
