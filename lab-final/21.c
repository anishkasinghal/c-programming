// Extend the code of Q1 to merge the two sorted arrays into the third array in ascending order, using pointers.

#include <stdio.h>
#include <stdlib.h>

int main()
{
	// Declare the pointer variables for the two arrays and the merged array
	int *p, *q , *r;
	
	// Declare variables for sizes and loop counters
	int n1, n2, i, j, temp;
	
	// Declare index variables for the third array
	int a = 0, b = 0, k = 0;
	
	// Read the size of the first array
	printf("\nEnter the size of the first array: ");
	scanf("%d", &n1);
	// Read the size of the second array
	printf("Enter the size of the second array: ");
	scanf("%d", &n2);
	
	// Validate the sizes
	if ((n1 <= 0) || (n2 <= 0))
	{
		printf("\nArray size must be positive.\n");
		return 1;
	}
	
	// Dynamically allocate memory for the two arrays
	p = malloc(n1 * sizeof(int));
	q = malloc(n2 * sizeof(int));
	
	// Check whether memory allocation was successful
	if (p == NULL || q == NULL)
	{
		printf("\nMemory Allocation Failed!\n");
		// Free any memory that was successfully allocated
		free(p);
		free(q);
		return 1;
	}
	
	// Read the elements of the first array
	printf("\nEnter %d elements for the first array: \n", n1);
	for(i = 0; i < n1; i++)
	{
		scanf("%d", p + i);
	}
	
	// Read the elements of the second array
	printf("Enter %d elements for the second array: \n", n1);
	for(i = 0; i < n2; i++)
	{
		scanf("%d", q + i);
	}
	
	// Bubble Sort for the first array
	for(i = 0; i < n1 - 1; i++)
	{
		for(j = 0; j < n1-1-i; j++)
		{
			if(*(p + j) > *(p + j + 1))
			{
				temp = *(p + j);
				*(p + j) = *(p + j + 1);
				*(p + j + 1) = temp;
			}  // End of if
		}  // End of inner-for loop
	}  // End of outer-for loop
	
	// Bubble Sort for the second array
	for(i = 0; i < n2 - 1; i++)
	{
		for(j = 0; j < n2-1-i; j++)
		{
			if(*(q + j) > *(q + j + 1))
			{
				temp = *(q + j);
				*(q + j) = *(q + j + 1);
				*(q + j + 1) = temp;
			}  // End of if
		}  // End of inner-for loop
	}  // End of outer-for loop 
	
	// Display the sorted bubble array
	printf("\nFirst array in ascending order: \n");
	for (i = 0; i < n1; i++)
	{
		printf("%d ", *(p + i));
	}
	
	// Display the sorted bubble array
	printf("\nSecond array in ascending order: \n");
	for (i = 0; i < n2; i++)
	{
		printf("%d ", *(q + i));
	}
	
	printf("\n");
	
	// Dynamically allocate the memory of the third array
	r = malloc((n1 + n2) *sizeof(int));
	
	// Check whether memory allocation was successful
	if(r == NULL)
	{
		printf("\nMemory Allocation Failed!\n");
		// Free any memory that was successfully allocated
		free(p);
		free(q);
		free(r);
		return 1;
	}
	
	// Compare elements and merge both arrays
	while((a < n1) && (b < n2))
	{
		if(*(p + a) <= *(q + b))
		{
			*(r + k) = * (p + a);
			a++;
		}
		else
		{
			*(r + k)  = *(q + b);
			b++;
		}
		k++;
	}
	
	// Copy remaining elements of the first array
	while(a < n1)
	{
		*(r + k) = *(p + a);
		a++;
		k++;
	}
	
	// Copy remaining elements of the second array
	while(b < n2)
	{
		*(r + k) = *(q + b);
		b++;
		k++;
	}
	
	// Display the merged array
	printf("\nMerged array in ascending order: \n");
	for(i = 0; i < n1 + n2; i++)
	{
		printf("%d ", *(r + i));
	}
	
	printf("\n");
	
	// Release dynamically allocated memory
	free(p);
	free(q);
	free(r);
	
	return 0;
}
