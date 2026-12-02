// Write a C program to find the word that occurs most frequently in a sentence entered by the user. Requirements:
// 1. Accept a complete sentence containing multiple words.
// 2. Count the occurrences of each distinct word.
// 3. Make the comparison case sensitive.
// 4. Display the most frequent word and its frequency.
// 5. If multiple words have the same highest frequency, display all of them.

#include <stdio.h>
#include <string.h>

int main()
{
  char sentence[500], words[100][100];
  char *token;
  int count = 0, i, j, k, freq, maxfreq = 0, flag;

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

  // Find the maximum frequency
  for (i = 0; i < count; i++)
  {
    flag = 1;

    // Check whether the word has already been counted
    for (j = 0; j < i; j++)
    {
      if (strcmp(words[i], words[j]) == 0)
      {
        flag = 0;
        break;
      }
    }

    if (flag == 1)
    {
      freq = 0;

      // Count the frequency of the current word
      for (j = 0; j < count; j++)
      {
        if (strcmp(words[i], words[j]) == 0)
          freq++;
      }

      if (freq > maxfreq)
        maxfreq = freq;
    }
  }

  // Display all words having maximum frequency
  printf("\nMost frequent word(s):\n");

  for (i = 0; i < count; i++)
  {
    flag = 1;

    // Avoid displaying the same word multiple times
    for (j = 0; j < i; j++)
    {
      if (strcmp(words[i], words[j]) == 0)
      {
        flag = 0;
        break;
      }
    }

    if (flag == 1)
    {
      freq = 0;

      for (j = 0; j < count; j++)
      {
        if (strcmp(words[i], words[j]) == 0)
          freq++;
      }

      if (freq == maxfreq)
        printf("%s - %d times\n", words[i], freq);
    }
  }

  return 0;
}
