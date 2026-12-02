// Write a C program to count the total number of characters, words, and spaces in a given line. The program should read a complete line of text using keyboard.
// For Example:  Line of Text: C Language is difficult for problem solving using programming.
// Output:  Number of characters: 62
// Number of words: 9
// Number of spaces: 8

#include <stdio.h>

int main()
{
  char str[200];
  int i, chars = 0, words = 0, spaces = 0, inword = 0;

  printf("Enter a line of text: ");
  fgets(str, sizeof(str), stdin);

  for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
  {
    chars++;

    if (str[i] == ' ')
      spaces++;

    if (str[i] != ' ' && inword == 0)
    {
      words++;
      inword = 1;
    }

    if (str[i] == ' ')
      inword = 0;
  }

  printf("Number of characters: %d\n", chars);
  printf("Number of words: %d\n", words);
  printf("Number of spaces: %d\n", spaces);

  return 0;
}