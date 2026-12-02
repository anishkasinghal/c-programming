// String Operations Without Library Functions: Create separate functions to perform:
//  String length
//  String copy
//  String concatenation
//  String comparison

#include <stdio.h>

// Function declarations
int stringLength(char str[]);
void stringCopy(char source[], char destination[]);
void stringConcat(char str1[], char str2[], char result[]);
int stringCompare(char str1[], char str2[]);

int main()
{
  char str1[100], str2[100];
  char copied[100], concatenated[200];
  int result;

  // Input strings
  printf("Enter the first string: ");
  fgets(str1, sizeof(str1), stdin);

  printf("Enter the second string: ");
  fgets(str2, sizeof(str2), stdin);

  // Remove newline characters manually
  for (int i = 0; str1[i] != '\0'; i++)
  {
    if (str1[i] == '\n')
    {
      str1[i] = '\0';
      break;
    }
  }

  for (int i = 0; str2[i] != '\0'; i++)
  {
    if (str2[i] == '\n')
    {
      str2[i] = '\0';
      break;
    }
  }

  // String length
  printf("\nLength of first string: %d", stringLength(str1));
  printf("\nLength of second string: %d", stringLength(str2));

  // String copy
  stringCopy(str1, copied);
  printf("\n\nCopied string: %s", copied);

  // String concatenation
  stringConcat(str1, str2, concatenated);
  printf("\nConcatenated string: %s", concatenated);

  // String comparison
  result = stringCompare(str1, str2);

  if (result == 0)
    printf("\n\nBoth strings are equal.");
  else if (result > 0)
    printf("\n\nFirst string is greater than second string.");
  else
    printf("\n\nFirst string is smaller than second string.");

  return 0;
}

// Calculate string length
int stringLength(char str[])
{
  int length = 0;

  while (str[length] != '\0')
    length++;

  return length;
}

// Copy one string into another
void stringCopy(char source[], char destination[])
{
  int i = 0;

  while (source[i] != '\0')
  {
    destination[i] = source[i];
    i++;
  }

  destination[i] = '\0';
}

// Concatenate two strings
void stringConcat(char str1[], char str2[], char result[])
{
  int i = 0, j = 0;

  // Copy first string into result
  while (str1[i] != '\0')
  {
    result[i] = str1[i];
    i++;
  }

  // Append second string
  while (str2[j] != '\0')
  {
    result[i] = str2[j];
    i++;
    j++;
  }

  result[i] = '\0';
}

// Compare two strings
int stringCompare(char str1[], char str2[])
{
  int i = 0;

  while (str1[i] != '\0' && str2[i] != '\0')
  {
    if (str1[i] != str2[i])
      return str1[i] - str2[i];

    i++;
  }

  return str1[i] - str2[i];
}