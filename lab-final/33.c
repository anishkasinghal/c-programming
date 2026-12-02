// WAP that reads a string of lowercase letters and transforms it by replacing consecutive identical characters with the character itself followed by the number of times it repeats in that sequence. If the transformed string ends up being longer than or equal in length to the original string, your program should print the original string instead. 
// Example 1: Input String: &quot;aaabbcdddd&quot;
// Transformed Text: &quot;a3b2c1d4&quot; (Length: 8)
// Output: a3b2c1d4 (Because length 8 is shorter than the original length of 10)
// Example 2:  Input String: &quot;abc&quot;
// Transformed Text: &quot;a1b1c1&quot; (Length: 6)
// Output: abc (Because the transformed length 6 is longer than the original length of

#include <stdio.h>
#include <string.h>

int main()
{
  char str[100], result[200];
  int i, j, count, len, rlen = 0;

  printf("Enter a string: ");
  scanf("%s", str);

  len = strlen(str);

  for (i = 0; str[i] != '\0'; i++)
  {
    count = 1;

    while (str[i] == str[i + 1])
    {
      count++;
      i++;
    }

    result[rlen++] = str[i];
    rlen += sprintf(result + rlen, "%d", count);
  }

  result[rlen] = '\0';

  if (rlen < len)
    printf("Output: %s", result);
  else
    printf("Output: %s", str);

  return 0;
}
