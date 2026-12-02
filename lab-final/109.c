// Create the following Product Database:
// Product_ID Product_Name Category Price
// 101 Laptop Electronics 55000
// 102 Mobile Electronics 25000
// 103 Chair Furniture 3000
// 104 Table Furniture 7000
// 101 Keyboard Accessories 1500
// 106 Mouse Accessories 800
// 107 Monitor Electronics 12000
// Write a C program to perform:
// a) Print product information whose price is greater than 10000.
// b) Print all Product IDs whose category is &quot;Electronics&quot;.
// c) Print product names whose Product IDs are even.

#include <stdio.h>
#include <string.h>

#define N 7

struct Product
{
  int productID;
  char productName[50];
  char category[50];
  float price;
};

int main()
{
  struct Product p[N] =
  {
    {101, "Laptop", "Electronics", 55000},
    {102, "Mobile", "Electronics", 25000},
    {103, "Chair", "Furniture", 3000},
    {104, "Table", "Furniture", 7000},
    {101, "Keyboard", "Accessories", 1500},
    {106, "Mouse", "Accessories", 800},
    {107, "Monitor", "Electronics", 12000}
  };

  int i;

  // (a) Print products with price greater than 10000
  printf("\nProducts with price greater than 10000:\n");

  for (i = 0; i < N; i++)
  {
    if (p[i].price > 10000)
    {
      printf("\nProduct ID: %d", p[i].productID);
      printf("\nProduct Name: %s", p[i].productName);
      printf("\nCategory: %s", p[i].category);
      printf("\nPrice: %.2f\n", p[i].price);
    }
  }

  // (b) Print Product IDs of Electronics
  printf("\nProduct IDs of products in Electronics category:\n");

  for (i = 0; i < N; i++)
  {
    if (strcmp(p[i].category, "Electronics") == 0)
      printf("%d\n", p[i].productID);
  }

  // (c) Print names of products with even Product IDs
  printf("\nNames of products with even Product IDs:\n");

  for (i = 0; i < N; i++)
  {
    if (p[i].productID % 2 == 0)
      printf("%s\n", p[i].productName);
  }

  return 0;
}