// Write a C program to find the character that occurs most frequently in a string.
// Input: success
// Output: Maximum occurring character = s

#include <stdio.h>

int main()
{
  char str[100];
  int i, j, count, max = 0;
  char maxchar;

  printf("Enter a string: ");
  scanf("%s", str);

  for (i = 0; str[i] != '\0'; i++)
  {
    count = 0;

    for (j = 0; str[j] != '\0'; j++)
    {
      if (str[i] == str[j])
        count++;
    }

    if (count > max)
    {
      max = count;
      maxchar = str[i];
    }
  }

  printf("Maximum occurring character = %c", maxchar);

  return 0;
}