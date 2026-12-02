// Create a library management application to manage book availability.
// ====== LIBRARY MANAGEMENT MENU======
// 1. Add Books
// 2. Display Available Books
// 3. Search Book by ID
// 4. Issue Book
// 5. Return Book
// 6. Calculate Fine
// 7. Exit
// Conditions:
// - Store book IDs, names, and quantities in separate arrays.
// - Use functions for each operation.
// - Prevent issuing unavailable books.
// - Calculate fines for late returns.

#include <stdio.h>
#include <string.h>

#define MAX 100

// Function declarations
void addBooks(int id[], char name[][100], int qty[], int *n);
void displayBooks(int id[], char name[][100], int qty[], int n);
int searchBook(int id[], int n, int bookID);
void issueBook(int id[], char name[][100], int qty[], int n);
void returnBook(int id[], char name[][100], int qty[], int n);
float calculateFine(int days);

// Main function
int main()
{
  int id[MAX], qty[MAX], n = 0, choice;
  char name[MAX][100];

  do
  {
    printf("\n\n====== LIBRARY MANAGEMENT MENU ======");
    printf("\n1. Add Books");
    printf("\n2. Display Available Books");
    printf("\n3. Search Book by ID");
    printf("\n4. Issue Book");
    printf("\n5. Return Book");
    printf("\n6. Calculate Fine");
    printf("\n7. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        addBooks(id, name, qty, &n);
        break;

      case 2:
        displayBooks(id, name, qty, n);
        break;

      case 3:
      {
        int bookID, index;

        printf("\nEnter Book ID to search: ");
        scanf("%d", &bookID);

        index = searchBook(id, n, bookID);

        if (index == -1)
          printf("\nBook not found!");
        else
        {
          printf("\nBook found!");
          printf("\nBook ID: %d", id[index]);
          printf("\nBook Name: %s", name[index]);
          printf("\nAvailable Quantity: %d", qty[index]);
        }

        break;
      }

      case 4:
        issueBook(id, name, qty, n);
        break;

      case 5:
        returnBook(id, name, qty, n);
        break;

      case 6:
      {
        int days;
        float fine;

        printf("\nEnter the number of late days: ");
        scanf("%d", &days);

        if (days < 0)
          printf("\nInvalid number of days!");
        else
        {
          fine = calculateFine(days);
          printf("\nTotal fine: Rs. %.2f", fine);
        }

        break;
      }

      case 7:
        printf("\nExiting library management system...");
        break;

      default:
        printf("\nInvalid choice! Please try again.");
    }

  } while (choice != 7);

  return 0;
}

// Add books to the library
void addBooks(int id[], char name[][100], int qty[], int *n)
{
  int bookID, quantity, index;

  printf("\nEnter Book ID: ");
  scanf("%d", &bookID);

  // Check whether the book already exists
  index = searchBook(id, *n, bookID);

  if (index != -1)
  {
    printf("\nBook already exists in the library.");
    printf("\nEnter quantity to add: ");
    scanf("%d", &quantity);

    if (quantity > 0)
    {
      qty[index] += quantity;
      printf("\nBook quantity updated successfully.");
    }
    else
      printf("\nInvalid quantity!");

    return;
  }

  // Check array capacity
  if (*n >= MAX)
  {
    printf("\nLibrary storage is full!");
    return;
  }

  printf("Enter Book Name: ");
  getchar();  // Consume newline left by scanf
  fgets(name[*n], sizeof(name[*n]), stdin);

  // Remove newline from book name
  name[*n][strcspn(name[*n], "\n")] = '\0';

  printf("Enter quantity: ");
  scanf("%d", &quantity);

  if (quantity <= 0)
  {
    printf("\nInvalid quantity!");
    return;
  }

  id[*n] = bookID;
  qty[*n] = quantity;

  (*n)++;

  printf("\nBook added successfully.");
}

// Display available books
void displayBooks(int id[], char name[][100], int qty[], int n)
{
  int i;

  if (n == 0)
  {
    printf("\nNo books have been added yet.");
    return;
  }

  printf("\n--- AVAILABLE BOOKS ---\n");

  for (i = 0; i < n; i++)
  {
    if (qty[i] > 0)
    {
      printf("\nBook ID: %d", id[i]);
      printf("\nBook Name: %s", name[i]);
      printf("\nQuantity: %d\n", qty[i]);
    }
  }
}

// Search for a book by ID
int searchBook(int id[], int n, int bookID)
{
  int i;

  for (i = 0; i < n; i++)
  {
    if (id[i] == bookID)
      return i;
  }

  return -1;
}

// Issue a book
void issueBook(int id[], char name[][100], int qty[], int n)
{
  int bookID, index;

  printf("\nEnter Book ID to issue: ");
  scanf("%d", &bookID);

  index = searchBook(id, n, bookID);

  if (index == -1)
    printf("\nBook not found!");
  else if (qty[index] <= 0)
    printf("\nBook is currently unavailable!");
  else
  {
    qty[index]--;

    printf("\nBook issued successfully.");
    printf("\nBook Name: %s", name[index]);
    printf("\nRemaining quantity: %d", qty[index]);
  }
}

// Return a book
void returnBook(int id[], char name[][100], int qty[], int n)
{
  int bookID, index;

  printf("\nEnter Book ID to return: ");
  scanf("%d", &bookID);

  index = searchBook(id, n, bookID);

  if (index == -1)
    printf("\nBook not found in the library records!");
  else
  {
    qty[index]++;

    printf("\nBook returned successfully.");
    printf("\nBook Name: %s", name[index]);
    printf("\nUpdated quantity: %d", qty[index]);
  }
}

// Calculate fine based on late days
float calculateFine(int days)
{
  return days * 5.0;
}