// Write a C program to find and display the longest word in a sentence. If multiple words have the same maximum length, display the first one.
// Example:
// Input: C programming builds strong skills   Output: Longest word = programming

#include <stdio.h>

int main()
{
  char str[100];
  int i, start, len = 0, maxlen = 0, maxstart = 0;

  printf("Enter a sentence: ");
  fgets(str, sizeof(str), stdin);

  for (i = 0; str[i] != '\0'; i++)
  {
    if (str[i] != ' ' && str[i] != '\n')
      len++;
    else
    {
      if (len > maxlen)
      {
        maxlen = len;
        maxstart = i - len;
      }

      len = 0;
    }
  }

  if (len > maxlen)
  {
    maxlen = len;
    maxstart = i - len;
  }

  printf("Longest word = ");

  for (i = maxstart; i < maxstart + maxlen; i++)
    printf("%c", str[i]);

  return 0;
}