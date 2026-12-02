// Write a C program for the following task: -
// a) Read 1-D integer array from the user at run time of size N.
// b) Pass this array into a function.
// c) Write a function that finds and prints all pairs of elements in an above integer array whose sum is equal to a given target value.

#include <stdio.h>

// Function declaration
void findPairs(int arr[], int n, int target);

int main()
{
  int n, arr[100], i, target;

  printf("Enter the size of the array: ");
  scanf("%d", &n);

  printf("Enter the array elements:\n");
  for (i = 0; i < n; i++)
    scanf("%d", &arr[i]);

  printf("Enter the target sum: ");
  scanf("%d", &target);

  findPairs(arr, n, target);

  return 0;
}

// Find and print pairs whose sum equals the target
void findPairs(int arr[], int n, int target)
{
  int i, j, found = 0;

  printf("\nPairs whose sum equals %d:\n", target);

  for (i = 0; i < n - 1; i++)
  {
    for (j = i + 1; j < n; j++)
    {
      if (arr[i] + arr[j] == target)
      {
        printf("%d + %d = %d\n", arr[i], arr[j], target);
        found = 1;
      }
    }
  }

  if (found == 0)
    printf("No pairs found.");
}
