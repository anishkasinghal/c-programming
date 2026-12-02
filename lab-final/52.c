// Write a C program to accept a sentence from the user and remove all duplicate words, keeping only
// the first occurrence of each word. Requirements:
// 1. Accept a complete sentence containing multiple words.
// 2. Treat uppercase and lowercase words as different (case-sensitive comparison).
// 3. Preserve the original order of the words.
// 4. Print the resulting sentence without duplicate words.

#include <stdio.h>
#include <string.h>

int main()
{
  char sentence[500], words[100][100];
  char result[500] = "";
  char *token;
  int count = 0, i, j, flag;

  printf("Enter a sentence: ");
  fgets(sentence, sizeof(sentence), stdin);

  // Extract words from the sentence
  token = strtok(sentence, " \t\n");

  while (token != NULL)
  {
    strcpy(words[count], token);
    count++;

    token = strtok(NULL, " \t\n");
  }

  // Remove duplicate words
  for (i = 0; i < count; i++)
  {
    flag = 1;

    // Check whether the word has appeared before
    for (j = 0; j < i; j++)
    {
      if (strcmp(words[i], words[j]) == 0)
      {
        flag = 0;
        break;
      }
    }

    // Append only the first occurrence
    if (flag == 1)
    {
      if (result[0] != '\0')
        strcat(result, " ");

      strcat(result, words[i]);
    }
  }

  printf("Sentence after removing duplicate words:\n%s", result);

  return 0;
}