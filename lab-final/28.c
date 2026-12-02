// Create a program that checks if two given strings are anagrams of each other (contain the same characters in a different order).  Anagram: An anagram of a string is another string that contains the same characters; only the order of characters can be different. For example, “act” and “tac” are anagrams of each other.

#include <stdio.h>

int main()
{
  char str1[100], str2[100];
  int i, j, flag = 1;

  printf("Enter first string: ");
  scanf("%s", str1);

  printf("Enter second string: ");
  scanf("%s", str2);

  for (i = 0; str1[i] != '\0'; i++)
  {
    for (j = 0; str2[j] != '\0'; j++)
    {
      if (str1[i] == str2[j])
      {
        str2[j] = '\0';
        break;
      }
    }

    if (j == strlen(str2))
    {
      flag = 0;
      break;
    }
  }

  if (flag == 1)
    printf("The strings are anagrams");
  else
    printf("The strings are not anagrams");

  return 0;
}