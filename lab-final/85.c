// You are tasked with implementing a program in C that uses recursion to calculate the sum of elements in an array of integers.
// Write a program with the following specifications:
// a) Define a function arraySum that takes an array of integers and its size as parameters and returns the sum of all elements in the array. The function should use recursion for the sum calculation.
// b) In the main function, prompt the user to enter the size of the array and then enter the array elements.
// c) Call the arraySum function with the entered array and its size as arguments.
// d) Print the sum of the array elements.

#include <stdio.h>

// Function declaration
int arraySum(int arr[], int size);

int main()
{
  int arr[100], n, i, sum;

  printf("Enter the size of the array: ");
  scanf("%d", &n);

  printf("Enter the array elements:\n");

  for (i = 0; i < n; i++)
  {
    printf("Element %d: ", i + 1);
    scanf("%d", &arr[i]);
  }

  // Call recursive function
  sum = arraySum(arr, n);

  printf("\nSum of array elements: %d", sum);

  return 0;
}

// Recursive function to calculate array sum
int arraySum(int arr[], int size)
{
  // Base case
  if (size == 0)
    return 0;

  // Recursive case
  return arr[size - 1] + arraySum(arr, size - 1);
}