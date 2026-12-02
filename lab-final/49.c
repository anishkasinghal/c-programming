// Take 2D matrix from the user and write a C program to count the frequency of each distinct element in a matrix.

#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j, k, l, count, flag;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the matrix elements:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  printf("Frequency of each distinct element:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      flag = 1;

      // Check whether the element has already been counted
      for (k = 0; k < i; k++)
      {
        for (l = 0; l < n; l++)
        {
          if (a[k][l] == a[i][j])
            flag = 0;
        }
      }

      for (l = 0; l < j; l++)
      {
        if (a[i][l] == a[i][j])
          flag = 0;
      }

      // Count frequency if the element is encountered for the first time
      if (flag == 1)
      {
        count = 0;

        for (k = 0; k < m; k++)
        {
          for (l = 0; l < n; l++)
          {
            if (a[k][l] == a[i][j])
              count++;
          }
        }

        printf("%d occurs %d times\n", a[i][j], count);
      }
    }
  }

  return 0;
}