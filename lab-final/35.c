// Write a program to convert a string into a sentence by inserting a space before each uppercase letter followed by lowercase.
// For example:
// Input String: TeachingCLanguageIsNotEasy
// Output String: Teaching C Language Is Not Easy

#include <stdio.h>

int main()
{
  char str[100], result[200];
  int i, j = 0;

  printf("Enter a string: ");
  scanf("%s", str);

  for (i = 0; str[i] != '\0'; i++)
  {
    if (i > 0 && str[i] >= 'A' && str[i] <= 'Z' &&
        str[i - 1] >= 'a' && str[i - 1] <= 'z')
      result[j++] = ' ';

    result[j++] = str[i];
  }

  result[j] = '\0';

  printf("Sentence: %s", result);

  return 0;
}