// Develop an online shopping system for purchasing products.
// =========ONLINE SHOPPING MENU=====
// 1. Display Products
// 2. Add Product to Cart
// 3. Remove Product
// 4. Update Quantity
// 5. View Cart
// 6. Calculate Discount
// 7. Generate Bill
// 8. Exit
// Conditions:
// - Use arrays for product IDs, prices, and quantities.
// - Calculate subtotal and GST.
// - Apply discounts based on purchase amount.
// - Check product availability.
// - Use functions for each operation.

#include <stdio.h>

#define MAX 5

// Function declarations
void displayProducts(int id[], char name[][50], float price[], int stock[], int n);
void addToCart(int id[], float price[], int stock[], int cart[], int n);
void removeProduct(int id[], int stock[], int cart[], int n);
void updateQuantity(int id[], int stock[], int cart[], int n);
void viewCart(int id[], char name[][50], float price[], int cart[], int n);
float calculateDiscount(float subtotal);
float calculateSubtotal(float price[], int cart[], int n);
void generateBill(float price[], int cart[], int n);

// Main function
int main()
{
  int id[MAX] = {101, 102, 103, 104, 105};
  char name[MAX][50] = {"Laptop", "Headphones", "Keyboard", "Mouse", "Monitor"};
  float price[MAX] = {55000, 2500, 1500, 800, 12000};
  int stock[MAX] = {5, 10, 15, 20, 8};
  int cart[MAX] = {0};
  int choice;

  do
  {
    printf("\n\n===== ONLINE SHOPPING MENU =====");
    printf("\n1. Display Products");
    printf("\n2. Add Product to Cart");
    printf("\n3. Remove Product");
    printf("\n4. Update Quantity");
    printf("\n5. View Cart");
    printf("\n6. Calculate Discount");
    printf("\n7. Generate Bill");
    printf("\n8. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
      case 1:
        displayProducts(id, name, price, stock, MAX);
        break;

      case 2:
        addToCart(id, price, stock, cart, MAX);
        break;

      case 3:
        removeProduct(id, stock, cart, MAX);
        break;

      case 4:
        updateQuantity(id, stock, cart, MAX);
        break;

      case 5:
        viewCart(id, name, price, cart, MAX);
        break;

      case 6:
      {
        float subtotal, discount;

        subtotal = calculateSubtotal(price, cart, MAX);
        discount = calculateDiscount(subtotal);

        printf("\nSubtotal: Rs. %.2f", subtotal);
        printf("\nDiscount: Rs. %.2f", discount);
        break;
      }

      case 7:
        generateBill(price, cart, MAX);
        break;

      case 8:
        printf("\nExiting online shopping system...");
        break;

      default:
        printf("\nInvalid choice! Please try again.");
    }

  } while (choice != 8);

  return 0;
}

// Display all products
void displayProducts(int id[], char name[][50], float price[], int stock[], int n)
{
  int i;

  printf("\n--- AVAILABLE PRODUCTS ---\n");

  printf("\nID\tProduct\t\tPrice\t\tStock");

  for (i = 0; i < n; i++)
  {
    printf("\n%d\t%-15s\tRs. %.2f\t%d",
           id[i], name[i], price[i], stock[i]);
  }
}

// Add product to cart
void addToCart(int id[], float price[], int stock[], int cart[], int n)
{
  int productID, quantity, i;

  printf("\nEnter Product ID: ");
  scanf("%d", &productID);

  for (i = 0; i < n; i++)
  {
    if (id[i] == productID)
      break;
  }

  if (i == n)
  {
    printf("\nInvalid Product ID!");
    return;
  }

  printf("Enter quantity: ");
  scanf("%d", &quantity);

  if (quantity <= 0)
  {
    printf("\nInvalid quantity!");
  }
  else if (quantity > stock[i])
  {
    printf("\nInsufficient stock available!");
  }
  else
  {
    cart[i] += quantity;
    stock[i] -= quantity;

    printf("\nProduct added to cart successfully.");
    printf("\nUpdated cart quantity: %d", cart[i]);
  }
}

// Remove product from cart
void removeProduct(int id[], int stock[], int cart[], int n)
{
  int productID, i;

  printf("\nEnter Product ID to remove: ");
  scanf("%d", &productID);

  for (i = 0; i < n; i++)
  {
    if (id[i] == productID)
      break;
  }

  if (i == n)
  {
    printf("\nInvalid Product ID!");
  }
  else if (cart[i] == 0)
  {
    printf("\nProduct is not present in the cart!");
  }
  else
  {
    stock[i] += cart[i];
    cart[i] = 0;

    printf("\nProduct removed from cart successfully.");
  }
}

// Update product quantity in cart
void updateQuantity(int id[], int stock[], int cart[], int n)
{
  int productID, newQuantity, i, difference;

  printf("\nEnter Product ID to update: ");
  scanf("%d", &productID);

  for (i = 0; i < n; i++)
  {
    if (id[i] == productID)
      break;
  }

  if (i == n)
  {
    printf("\nInvalid Product ID!");
    return;
  }

  if (cart[i] == 0)
  {
    printf("\nProduct is not present in the cart!");
    return;
  }

  printf("Enter new quantity: ");
  scanf("%d", &newQuantity);

  if (newQuantity <= 0)
  {
    printf("\nInvalid quantity!");
    return;
  }

  difference = newQuantity - cart[i];

  if (difference > stock[i])
  {
    printf("\nInsufficient stock available!");
  }
  else
  {
    stock[i] -= difference;
    cart[i] = newQuantity;

    printf("\nCart quantity updated successfully.");
    printf("\nUpdated quantity: %d", cart[i]);
  }
}

// View cart
void viewCart(int id[], char name[][50], float price[], int cart[], int n)
{
  int i, found = 0;
  float subtotal = 0;

  printf("\n--- SHOPPING CART ---\n");

  printf("\nID\tProduct\t\tPrice\t\tQuantity\tAmount");

  for (i = 0; i < n; i++)
  {
    if (cart[i] > 0)
    {
      printf("\n%d\t%-15s\tRs. %.2f\t%d\t\tRs. %.2f",
             id[i], name[i], price[i], cart[i], price[i] * cart[i]);

      subtotal += price[i] * cart[i];
      found = 1;
    }
  }

  if (found == 0)
  {
    printf("\nYour cart is empty.");
  }
  else
  {
    printf("\n\nSubtotal: Rs. %.2f", subtotal);
  }
}

// Calculate subtotal
float calculateSubtotal(float price[], int cart[], int n)
{
  int i;
  float subtotal = 0;

  for (i = 0; i < n; i++)
    subtotal += price[i] * cart[i];

  return subtotal;
}

// Calculate discount based on subtotal
float calculateDiscount(float subtotal)
{
  if (subtotal >= 5000)
    return subtotal * 0.10;
  else if (subtotal >= 2000)
    return subtotal * 0.05;
  else
    return 0;
}

// Generate final bill
void generateBill(float price[], int cart[], int n)
{
  float subtotal, discount, gst, total;

  subtotal = calculateSubtotal(price, cart, n);

  if (subtotal == 0)
  {
    printf("\nYour cart is empty. Cannot generate bill.");
    return;
  }

  discount = calculateDiscount(subtotal);

  gst = (subtotal - discount) * 0.18;

  total = subtotal - discount + gst;

  printf("\n\n========= FINAL BILL =========");
  printf("\nSubtotal:         Rs. %.2f", subtotal);
  printf("\nDiscount:         Rs. %.2f", discount);
  printf("\nAmount after discount: Rs. %.2f", subtotal - discount);
  printf("\nGST (18%%):       Rs. %.2f", gst);
  printf("\n------------------------------");
  printf("\nTotal payable:    Rs. %.2f", total);
  printf("\n==============================");
}
