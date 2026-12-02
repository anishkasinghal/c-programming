// Create the following Book Database:
// Book_ID Book_Name Author Price
// 11 C_Programming Dennis 450
// 12 Java James 600
// 13 Python Guido 550
// 14 C++ Bjarne 700
// 11 Data_Structure Mark 500
// 16 DBMS Korth 650
// 17 Operating_System Galvin 800
// Write a C program to perform:
// a) Print all book details whose price is greater than or equal to 600.
// b) Print all Book IDs whose author name is &quot;Dennis&quot;.
// c) Print the book names whose Book IDs are the same.

#include <stdio.h>
#include <string.h>

#define N 7

struct Book
{
  int bookID;
  char bookName[50];
  char author[50];
  float price;
};

int main()
{
  struct Book b[N] =
  {
    {11, "C_Programming", "Dennis", 450},
    {12, "Java", "James", 600},
    {13, "Python", "Guido", 550},
    {14, "C++", "Bjarne", 700},
    {11, "Data_Structure", "Mark", 500},
    {16, "DBMS", "Korth", 650},
    {17, "Operating_System", "Galvin", 800}
  };

  int i, j;

  // (a) Display books with price >= 600
  printf("\nBooks with price greater than or equal to 600:\n");

  for (i = 0; i < N; i++)
  {
    if (b[i].price >= 600)
    {
      printf("\nBook ID: %d", b[i].bookID);
      printf("\nBook Name: %s", b[i].bookName);
      printf("\nAuthor: %s", b[i].author);
      printf("\nPrice: %.2f\n", b[i].price);
    }
  }

  // (b) Display Book IDs written by Dennis
  printf("\nBook IDs of books written by Dennis:\n");

  for (i = 0; i < N; i++)
  {
    if (strcmp(b[i].author, "Dennis") == 0)
      printf("%d\n", b[i].bookID);
  }

  // (c) Display book names with the same Book ID
  printf("\nBook names with the same Book ID:\n");

  for (i = 0; i < N; i++)
  {
    for (j = i + 1; j < N; j++)
    {
      if (b[i].bookID == b[j].bookID)
      {
        printf("%s and %s\n", b[i].bookName, b[j].bookName);
      }
    }
  }

  return 0;
}