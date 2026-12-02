// Write a C program to insert a new integer element at a specified position K in a single-dimensional array using pointers. Read the new element and the position K from the user. Insert the new element at position K by shifting the existing elements.

#include <stdio.h>
#include <stdlib.h>

int main()
{
	// Declaring the variables
	int *p, n, i, k, num;
	
	// Read the size of the array
	printf("Enter the size of array: ");
	scanf("%d", &n);
	
	// Validating the size
	if(n <= 0)
	{
		printf("\nArray size must be positive.\n");
		return 1;
	}
	
	// Dynamically allocate memory
	p = malloc((n + 1) * sizeof(int));
	
	// Check if memory allocation was successful
	if (p == NULL)
	{
		printf("Memory allocation failed.\n");
		return 1;
	}
	
	// Read array elements
	printf("Enter %d elements: \n", n);
	for(i=1; i < (n+1); i++)
	{
		scanf("%d", (p + i));
	}
	
	// Read the new element and is position
	printf("Enter the new element: ");
	scanf("%d", &num);
	
	printf("Enter the position k: ");
	scanf("%d", &k);
	
	// Validate the position
	if(k < 0|| k > n+1)
	{
		printf("Invalid Position.\n");
		free(p);
		return 1;
	}
	
	// Shifting elements to the left
	for(i = 1; i <= k; i++)
	{
		*(p+i-1) = *(p+i);
	}
	
	// Insert the new element
	*(p+k-1) = num;
	
	// Display the updated array
	printf("Array after the insertion: \n");
	for(i =0; i < n + 1; i++)
	{
		printf("%d ", *(p+i));
	}
	
	printf("\n");
	
	// Release allocated memory
	free(p);
	
	return 0;
}