// Write a C program to convert a given sentence into snake case. Convert all letters to lowercase and replace spaces with underscores.
// For example:
// Input String: Welcome to the World of Programming
// Output String: welcome_to_the_world_of_programming

#include <stdio.h>

int main()
{
  char str[100];
  int i;

  printf("Enter a sentence: ");
  fgets(str, sizeof(str), stdin);

  for (i = 0; str[i] != '\0'; i++)
  {
    if (str[i] >= 'A' && str[i] <= 'Z')
      str[i] = str[i] + 32;

    if (str[i] == ' ')
      str[i] = '_';
  }

  printf("Snake case string: %s", str);

  return 0;
}