// An online shopping platform maintains customer orders containing multiple products. Write a C program using structures to calculate the final bill for N customers. Define the following structures:
// A. Product: Product ID, product name, price per unit, and quantity purchased.
// B. Customer: Customer ID, customer name, and an array of product structures (maximum 5 products).
// Operations:
// 1. Accept details of N customers and their purchased products.
// 2. Calculate the cost of each product.
// 3. Calculate the total amount of each customer&#39;s order.
// 4. Apply a discount based on the total order amount:
// 5. Calculate the final payable amount for each customer.
// 6. Identify the customer with the highest final bill.
// 7. Calculate the total revenue generated after discounts.

// Total order amount Discount
// Below Rs. 1,000 0%
// Rs. 1,000–Rs. 4,999 5%
// Rs. 5,000 and above 10%

// Input:
// Number of customers: 2
// Customer 1:
// ID: 101
// Name: Rahul
// Number of products: 2
// Product 1:
// Name: Keyboard
// Price: 800
// Quantity: 2
// Product 2:
// Name: Mouse
// Price: 500
// Quantity: 1
// Customer 2:
// ID: 102
// Name: Priya
// Number of products: 2
// Product 1:
// Name: Monitor
// Price: 4000
// Quantity: 1
// Product 2:
// Name: Cable
// Price: 200
// Quantity: 2

// Output:
// Customer: Rahul
// Total Amount: Rs. 2100.00
// Discount: Rs. 105.00
// Final Bill: Rs. 1995.00
// Customer: Priya
// Total Amount: Rs. 4400.00
// Discount: Rs. 220.00
// Final Bill: Rs. 4180.00
// Highest Bill: Priya
// Total Revenue: Rs. 6175.00

#include <stdio.h>

#define MAX 100
#define MAX_PRODUCTS 5

// Structure to store product details
struct Product
{
  int productID;
  char productName[50];
  float price;
  int quantity;
};

// Structure to store customer details
struct Customer
{
  int customerID;
  char customerName[50];
  int nProducts;
  struct Product products[MAX_PRODUCTS];
  float totalAmount;
  float discount;
  float finalBill;
};

int main()
{
  struct Customer c[MAX];
  int n, i, j, highestIndex = 0;
  float productCost, totalRevenue = 0, discountRate;

  printf("Enter the number of customers: ");
  scanf("%d", &n);

  if (n <= 0 || n > MAX)
  {
    printf("\nInvalid number of customers!");
    return 0;
  }

  // Accept customer and product details
  for (i = 0; i < n; i++)
  {
    printf("\nCustomer %d:\n", i + 1);

    printf("Enter Customer ID: ");
    scanf("%d", &c[i].customerID);

    printf("Enter Customer Name: ");
    scanf(" %[^\n]", c[i].customerName);

    printf("Enter the number of products (maximum 5): ");
    scanf("%d", &c[i].nProducts);

    if (c[i].nProducts <= 0 || c[i].nProducts > MAX_PRODUCTS)
    {
      printf("\nInvalid number of products!");
      return 0;
    }

    c[i].totalAmount = 0;

    // Accept product details
    for (j = 0; j < c[i].nProducts; j++)
    {
      printf("\nProduct %d:\n", j + 1);

      printf("Enter Product ID: ");
      scanf("%d", &c[i].products[j].productID);

      printf("Enter Product Name: ");
      scanf(" %[^\n]", c[i].products[j].productName);

      printf("Enter Price per Unit: ");
      scanf("%f", &c[i].products[j].price);

      printf("Enter Quantity: ");
      scanf("%d", &c[i].products[j].quantity);

      // Calculate cost of individual product
      productCost = c[i].products[j].price *
                    c[i].products[j].quantity;

      c[i].totalAmount = c[i].totalAmount + productCost;
    }

    // Determine discount rate
    if (c[i].totalAmount < 1000)
      discountRate = 0;
    else if (c[i].totalAmount < 5000)
      discountRate = 0.05;
    else
      discountRate = 0.10;

    // Calculate discount and final bill
    c[i].discount = c[i].totalAmount * discountRate;

    c[i].finalBill = c[i].totalAmount - c[i].discount;

    totalRevenue = totalRevenue + c[i].finalBill;
  }

  // Display customer-wise bill
  printf("\n========== CUSTOMER BILLS ==========\n");

  for (i = 0; i < n; i++)
  {
    printf("\nCustomer: %s", c[i].customerName);
    printf("\nCustomer ID: %d", c[i].customerID);

    printf("\n\nProducts Purchased:\n");

    for (j = 0; j < c[i].nProducts; j++)
    {
      productCost = c[i].products[j].price *
                    c[i].products[j].quantity;

      printf("%s - Rs. %.2f x %d = Rs. %.2f\n",
            c[i].products[j].productName,
            c[i].products[j].price,
            c[i].products[j].quantity,
            productCost);
    }

    printf("\nTotal Amount: Rs. %.2f", c[i].totalAmount);
    printf("\nDiscount: Rs. %.2f", c[i].discount);
    printf("\nFinal Bill: Rs. %.2f\n", c[i].finalBill);
  }

  // Find customer with the highest final bill
  for (i = 1; i < n; i++)
  {
    if (c[i].finalBill > c[highestIndex].finalBill)
      highestIndex = i;
  }

  // Display highest bill and total revenue
  printf("\nHighest Bill: %s (Rs. %.2f)",
        c[highestIndex].customerName,
        c[highestIndex].finalBill);

  printf("\nTotal Revenue: Rs. %.2f", totalRevenue);

  return 0;
}