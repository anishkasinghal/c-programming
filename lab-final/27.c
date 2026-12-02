// Write a program to print all possible non-empty substrings of a given string. (Find all possible Substrings)
// Example: Input: abc Output: a, ab, abc, b, bc, c

#include <stdio.h>

int main()
{
  char str[100];
  int i, j, k;

  printf("Enter a string: ");
  scanf("%s", str);

  for (i = 0; str[i] != '\0'; i++)
  {
    for (j = i; str[j] != '\0'; j++)
    {
      for (k = i; k <= j; k++)
        printf("%c", str[k]);

      printf(", ");
    }
  }

  return 0;
}