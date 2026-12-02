// A grayscale image is represented by a matrix, where pixel intensities range from 0 to 255. A pixel is considered bright if its intensity is greater than or equal to 150. Write a C program to replace every bright pixel with 1 and every other pixel with 0. Display the resulting matrix.

#include <stdio.h>

int main()
{
  int a[10][10], m, n, i, j;

  printf("Enter the number of rows and columns: ");
  scanf("%d %d", &m, &n);

  printf("Enter the pixel intensities:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      scanf("%d", &a[i][j]);
  }

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (a[i][j] >= 150)
        a[i][j] = 1;
      else
        a[i][j] = 0;
    }
  }

  printf("Resulting matrix:\n");

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
      printf("%d ", a[i][j]);

    printf("\n");
  }

  return 0;
}
