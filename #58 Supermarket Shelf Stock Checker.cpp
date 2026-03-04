/*
SAMPLE INPUT

Enter details for Aisle 1
Product 1 Code: 1001
Product 1 Name: Milk
Product 1 Stock: 12
Product 2 Code: 1002
Product 2 Name: Bread
Product 2 Stock: 8
Product 3 Code: 1003
Product 3 Name: Eggs
Product 3 Stock: 30

Enter details for Aisle 2
Product 1 Code: 2001
Product 1 Name: Soap
Product 1 Stock: 15
Product 2 Code: 2002
Product 2 Name: Shampoo
Product 2 Stock: 6
Product 3 Code: 2003
Product 3 Name: Toothpaste
Product 3 Stock: 10


EXPECTED OUTPUT

===== Shelf Stock Report =====

Aisle 1:
1001 - Milk | Stock: 12
1002 - Bread | Stock: 8
1003 - Eggs | Stock: 30
Total Stock in Aisle 1: 50
--------------------------

Aisle 2:
2001 - Soap | Stock: 15
2002 - Shampoo | Stock: 6
2003 - Toothpaste | Stock: 10
Total Stock in Aisle 2: 31
--------------------------
*/

#include <iostream>
#include <string>
using namespace std;

// ---------------------------------------------
// Structure Definition
// Represents one product on the shelf
// ---------------------------------------------
struct product
{
    int product_code;       // Unique product ID
    string product_name;    // Name of product
    int stock_count;        // Available quantity
};

// ---------------------------------------------
// Function to Input Products
// This function can modify data (NOT const)
// ---------------------------------------------
void input_products(product store[][3], int aisle_count, int products_per_aisle)
{
    // Loop through each aisle
        // Loop through each product
            // Take input for product_code
            // Take input for product_name
            // Take input for stock_count
    for (int aisle_index = 0; aisle_index < aisle_count; aisle_index++)
    {
        cout << "\nEnter details for Aisle " << aisle_index + 1 << endl;

        for (int product_index = 0; product_index < products_per_aisle; product_index++)
        {
            cout << "Product " << product_index + 1 << " Code: ";
            cin >> store[aisle_index][product_index].product_code;

            cout << "Product " << product_index + 1 << " Name: ";
            cin >> store[aisle_index][product_index].product_name;

            cout << "Product " << product_index + 1 << " Stock: ";
            cin >> store[aisle_index][product_index].stock_count;
        }

        cout << endl;
    }
}

// Function to display Shelf Report
// This function should NOT modify data
// So we use CONST
void display_shelf_report(const product store[][3], int aisle_count, int products_per_aisle)
{
    // Loop through each aisle

        // Initialize aisle_total_stock = 0

        // Loop through each product

            // Display product_code
            // Display product_name
            // Display stock_count

            // Add stock_count to aisle_total_stock
        // Display total stock for that aisle    
    cout << "\n\n===== Shelf Stock Report =====\n";

    for (int aisle_index = 0; aisle_index < aisle_count; aisle_index++)
    {
        int aisle_total_stock = 0;

        cout << "\nAisle " << aisle_index + 1 << ":" << endl;

        for (int product_index = 0; product_index < products_per_aisle; product_index++)
        {
            cout << store[aisle_index][product_index].product_code << " - "
                << store[aisle_index][product_index].product_name
                << " | Stock: " << store[aisle_index][product_index].stock_count
                << endl;

            aisle_total_stock += store[aisle_index][product_index].stock_count;
        }


        cout << "Total Stock in Aisle " << aisle_index + 1 << ": " << aisle_total_stock << endl;
        cout << "----------------------------" << endl;
    }
}

// -------------------------------------------------
// Main Function
// -------------------------------------------------
int main()
{
    // Define constants for size
    const int aisle_count = 2;
    const int products_per_aisle = 3;

    // Declare 2D array of structures: [aisle_count][products_per_aisle]
    product store[aisle_count][products_per_aisle];

    // Call input function
    // Call display function (const)
    input_products(store, aisle_count, products_per_aisle);
    display_shelf_report(store, aisle_count, products_per_aisle);

    return 0;
}
