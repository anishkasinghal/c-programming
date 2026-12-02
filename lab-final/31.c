// Write a program to remove every occurrence of a given substring from another string. (Remove All Occurrences of a Substring)

#include <stdio.h>
#include <string.h>

int main()
{
  char str[100], sub[50];
  int i, j, k, found, len;

  printf("Enter a string: ");
  fgets(str, sizeof(str), stdin);

  printf("Enter substring to remove: ");
  scanf("%s", sub);

  len = strlen(sub);

  for (i = 0; str[i] != '\0'; i++)
  {
    found = 1;

    for (j = 0; j < len; j++)
    {
      if (str[i + j] != sub[j])
      {
        found = 0;
        break;
      }
    }

    if (found == 1)
    {
      for (k = i; str[k + len] != '\0'; k++)
        str[k] = str[k + len];

      str[k] = '\0';
      i--;
    }
  }

  printf("String after removal: %s", str);

  return 0;
}