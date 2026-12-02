// Q2.Write a C program to remove duplicate characters from a string while preserving the order of their first occurrences.
// Example: Input: programming     Output: progamin

#include <stdio.h>

int main()
{
  char str[100];
  int i, j, k;

  printf("Enter a string: ");
  scanf("%s", str);

  for (i = 0; str[i] != '\0'; i++)
  {
    for (j = i + 1; str[j] != '\0'; j++)
    {
      if (str[i] == str[j])
      {
        for (k = j; str[k] != '\0'; k++)
          str[k] = str[k + 1];

        j--;
      }
    }
  }

  printf("String after removing duplicates: %s", str);

  return 0;
}