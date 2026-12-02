// Write a C program for the following:
// a) to concatenate two strings:
// Concatenate means to join two or more strings together to form a single string.
// Example: Suppose we have two strings:
// String 1: &quot;Hello&quot;
// String 2: &quot;World&quot;
// After concatenation:
// &quot;Hello&quot; + &quot;World&quot; = &quot;HelloWorld&quot;
// b) To concatenate first N characters of second string with the first string.
// For example:
// Str1 = &quot;Hello &quot;
// Str2 = &quot;Programming&quot;
// N = 4
// Output: &quot;Hello Prog&quot;

#include <stdio.h>

int main()
{
  char str1[100], str2[100];
  int i, j;

  printf("Enter first string: ");
  scanf("%s", str1);

  printf("Enter second string: ");
  scanf("%s", str2);

  for (i = 0; str1[i] != '\0'; i++);

  for (j = 0; str2[j] != '\0'; j++)
    str1[i++] = str2[j];

  str1[i] = '\0';

  printf("Concatenated string: %s", str1);

  return 0;
}