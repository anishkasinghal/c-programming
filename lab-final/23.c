// Write a C program to count the frequency of each integer number entered by the user using a dynamically allocated array. Accept positive integers from the user, each less than 10,000. Continue accepting integers until the user enters a negative integer. The negative integer should act as a sentinel to terminate the input.

#include <stdio.h>
#include <stdlib.h>

int main()
{
	// Declaring the pointer variables
	int *p, *freq;
	int *temp;
	// Declaring the other variables
	int n = 0, capacity = 5;
	int num, i, j, found, flag;
	
	// Dynamically allocate memory for the array
	p = malloc(capacity * sizeof(int));
	
	// Check whether memory allocation was successful
	if(p == NULL)
	{
		printf("\nMemory allocation failed.\n");
		return 1;
	}
	
	// Read integers until a negative number is entered 
	printf("\nEnter positive numbers less than 10000 ");
	printf("(enter a negative number to stop): \n");
	
	while (1)
	{
		scanf("%d", &num);
		if (num < 0)
		{
			break;
		}
		if (num >= 10000)
		{
			printf("\nEnter a number less than 10000.\n");
			continue;
		}
		
		// Increase array capacity if required
		if(n == capacity)
		{
			capacity = capacity * 2;
			temp = realloc(p, capacity * sizeof(int));
			
			// Check if memory allocation was successful
			if(temp == NULL)
			{
				printf("Memory allocation failed. \n");
				free(p);
				return 1;
			}
			
			p = temp;
		}
		
		*(p + n) = num;
		n++;
	}
	
	// Handle the case where no numbers were entered
	if(n == 0)
	{
		printf("\nNo numbers were entered!.\n");
		free(p);
		return 0;
	}
	
	// Bubble Sort the array to get numbers in ascending order
	for(i = 0; i < n - 1; i++)
	{
		for(j = 0; j < n-1-i; j++)
		{
			if(*(p + j) > *(p + j + 1))
			{
				flag = *(p + j);
				*(p + j) = *(p + j + 1);
				*(p + j + 1) = flag;
			}  // End of if
		}  // End of inner-for loop
	}  // End of outer-for loop
	
	
	// Allocate memory for frequency counts
	freq = calloc(n, sizeof(int));
	
	// Check if memory allocation was successful
	if(freq == NULL)
	{
		printf("Memory allocation failed.\n");
		free(p);
		return 1;
	}
	
	// Count the frequency of each number
	for(i = 0; i < n; i++)
	{
		if(*(freq + i) != 0)
		{
			continue;
		}
		
		found = 1;
		
		for(j = 1 + i; j < n; j++)
		{
			if(*(p + i) == *(p + j))
			{
				found++;
				*(freq + j) = -1;
			}
		}
		
		*(freq + i) = found;
	}
	
	// Display each distinct number and its frequency
	printf("\nNumber\tFrequency\n");
	for(i = 0; i < n; i++)
	{
		if(*(freq + i) != -1)
		{
			printf("%d\t%d\n", *(p + i), *(freq + i));
		}
	}
	
	// Release the dyamically allocated memory
	free(p);
	free(freq);
	
	return 0;
}