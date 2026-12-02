// Write a C program to reverse the elements of a single-dimensional integer array using pointers.

#include <stdio.h>
#include <stdlib.h>

int main()
{
	// Declare the pointer and other varaiables
	int *p, n, i, temp;
	
	// Read the ize of the array
	printf("\nEnter the size of the array: ");
	scanf("%d", &n);
	
	// Validate the size
	if(n <= 0)
	{
		printf("\nInvalid Inut!\n");
		return 1;
	}
	
	// Dynamically allocate memory
	p = malloc(n * sizeof(int));
	
	// Check if Memory allocation was successful
	if (p == NULL)
	{
		printf("\nMemory allocation failed!\n");
		return 1;
	}
	
	// Read array elements 
	printf("\nEnter %d elements: \n", n);
	for(i = 0; i < n; i++)
	{
		scanf("%d", p + i);
	}
	
	// Reversing the array using pointers
	for(i = 0; i < n/2; i++)
	{
		temp = *(p + i);
		*(p + i) = *(p + n - 1 - i);
		*(p + n - 1 - i) = temp;
	}
	
	// Display the reversed array
	printf("\nReversed Array: \n");
	for(i = 0; i < n; i++)
	{
		printf("%d ", *(p + i));
	}
	
	printf("\n");
	
	// Release the allocated memory
	free (p);
	
	return 0;
} 