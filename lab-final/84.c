// You are tasked with implementing a program in C that uses recursion to check if an array of characters forms a palindrome. A palindrome is a sequence that reads the same forward as backward. Write a program with the following specifications:
// a) Define a function isPalindrome that takes an array of characters and its size as parameters and returns 1 if the array is a palindrome and 0 otherwise. The function should use recursion for the palindrome check.
// b) In the main function, prompt the user to enter a string (maximum length 50 characters). Store the string in an array.
// c) Call the isPalindrome function with the user-entered string and its length as arguments.
// d) Print an appropriate message indicating whether the entered string is a palindrome or not.

#include <stdio.h>

// Function declaration
int isPalindrome(char str[], int size);

int main()
{
  char str[51];
  int length = 0, result;

  printf("Enter a string (maximum 50 characters): ");
  fgets(str, sizeof(str), stdin);

  // Calculate string length and remove newline
  while (str[length] != '\0' && str[length] != '\n')
    length++;

  str[length] = '\0';

  // Call recursive function
  result = isPalindrome(str, length);

  if (result == 1)
    printf("\nThe entered string is a palindrome.");
  else
    printf("\nThe entered string is not a palindrome.");

  return 0;
}

// Recursive palindrome check
int isPalindrome(char str[], int size)
{
  // Base case
  if (size <= 1)
    return 1;

  // Compare first and last characters
  if (str[0] != str[size - 1])
    return 0;

  // Recursive call for the inner string
  return isPalindrome(str + 1, size - 2);
}