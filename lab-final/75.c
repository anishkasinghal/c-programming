// Using function, write a C program that takes a string as input (1-D char array) and counts the number of Consonant in the string.

#include <stdio.h>

// Function declaration
int countConsonants(char str[]);

int main()
{
  char str[100];
  int count;

  printf("Enter a string: ");
  fgets(str, sizeof(str), stdin);

  count = countConsonants(str);

  printf("\nNumber of consonants: %d", count);

  return 0;
}

// Function to count consonants
int countConsonants(char str[])
{
  int i, count = 0;

  for (i = 0; str[i] != '\0'; i++)
  {
    if ((str[i] >= 'a' && str[i] <= 'z') ||
        (str[i] >= 'A' && str[i] <= 'Z'))
    {
      if (str[i] != 'a' && str[i] != 'e' && str[i] != 'i' &&
          str[i] != 'o' && str[i] != 'u' &&
          str[i] != 'A' && str[i] != 'E' && str[i] != 'I' &&
          str[i] != 'O' && str[i] != 'U')
        count++;
    }
  }

  return count;
}
