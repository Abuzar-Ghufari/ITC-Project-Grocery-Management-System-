#include <iostream>
using namespace std;
int main()
{
    // Product Data
    const int maxProducts = 20;
    char productNames[maxProducts][30] = {"Milk", "Bread", "Eggs", "Butter", "Cheese", "Rice", "Sugar", "Salt", "Oil", "Flour",
                                          "Juice", "Cereal", "Lays ", "Pepsi", "Grapes", "Apple", "Chicken", "Beef", "Fish", "Yogurt" };
    char productCategories[maxProducts][15] = { "Dairy", "Bakery", "Dairy", "Dairy", "Dairy", "Grains", "Grains", "Grains", "Oils", "Grains",
                                               "Drink", "Grains", "Snacks", "Drink", "Fruit", "Fruit", "Meat", "Meat", "Meat", "Dairy" };
    float productPrices[maxProducts] = { 200,150, 200, 300, 400, 150, 50, 800, 500,50 ,300, 80, 80, 200, 50, 500, 800, 600, 50, 200 };
    int productStock[maxProducts] = { 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10 };

    // Customer Data
    const int maxCustomers = 10;
    char customerNames[maxCustomers][30] = {};
    int customerIDs[maxCustomers] = {};
    int customerAges[maxCustomers] = {};
    char customerContacts[maxCustomers][15] = {};
    int customerCount = 0;

    int choice;

    while (true)
    {
        // Menu
        cout << "--- Grocery Shop Management System ---" << endl;
        cout << "1. Display Products" << endl;
        cout << "2. Add Customer" << endl;
        cout << "3. Sell Products" << endl;
        cout << "4. Restock Products" << endl;
        cout << "5. Search Product" << endl;
        cout << "6. Search Customer" << endl;
        cout << "7. Low Stock Report" << endl;
        cout << "8. Exit"<<endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            //To Display Products
            cout << "--- Product List ---" << endl;
            cout << endl;
            cout << "ID: " << "\tName: " << "\t\tCategory: " << "\tPrice: " << "\tStock: " << endl;
            for (int i = 0; i < maxProducts; i++)
            {
                cout <<  i + 1  <<"\t" << productNames[i] <<"\t\t"<< productCategories[i] << "\t\t"<<productPrices[i] <<"\t"<< productStock[i] << endl;
            }
        }
        else if (choice == 2)
        {
            //To Add customer 
            if (customerCount < maxCustomers)
            {
                cin.ignore();
                cout << "Enter Customer Name: ";
                cin.getline(customerNames[customerCount], 30);

                cout << "Enter Customer ID: ";
                cin >> customerIDs[customerCount];

                cout << "Enter Customer Age: ";
                cin >> customerAges[customerCount];

                cin.ignore();
                cout << "Enter Customer Contact: ";
                cin.getline(customerContacts[customerCount], 15);

                customerCount++;
                cout << "Customer added successfully!" << endl;
            }
            else
            {
                cout << "Customer list is full!" << endl;
            }
        }
        else if (choice == 3)
        {
            // Sell Products
            int customerID, productID, quantity;
            cout << "Enter Customer ID: ";
            cin >> customerID;
            cout << "Enter Product ID: ";
            cin >> productID;
            cout << "Enter Quantity: ";
            cin >> quantity;

            if (productID > 0 && productID <= maxProducts)
            {
                if (productStock[productID - 1] >= quantity)
                {
                    productStock[productID - 1] -= quantity;
                    cout << "Purchase successful!" << endl;
                }
                else
                {
                    cout << "Not enough stock available." << endl;
                }
            }
            else
            {
                cout << "Invalid Product ID." << endl;
            }
        }
        else if (choice == 4)
        {
            // Restock Products
            int productID, restockQuantity;
            cout << "Enter Product ID: ";
            cin >> productID;
            cout << "Enter Quantity to Restock: ";
            cin >> restockQuantity;

            if (productID > 0 && productID <= maxProducts)
            {
                productStock[productID - 1] += restockQuantity;
                cout << "Restock successful!" << endl;
            }
            else
            {
                cout << "Invalid Product ID." << endl;
            }
        }
        else if (choice == 5)
        {
            //To Search Product
            char searchName[30];
            cin.ignore(); // Clear buffer
            cout << "Enter Product Name to Search: ";
            cin.getline(searchName, 30);

            int found = 0;
            for (int i = 0; i < maxProducts; i++)
            {
                bool match = true;
                for (int j = 0; searchName[j] != '\0' || productNames[i][j] != '\0'; j++)
                {
                    if (searchName[j] != productNames[i][j])
                    {
                        match = false;
                        break;
                    }
                }
                if (match)
                {
                    cout << "ID: " << i + 1 << ", Name: " << productNames[i] << ", Category: " << productCategories[i]
                        << ", Price: Rs " << productPrices[i] << ", Stock: " << productStock[i] << endl;
                    found = 1;
                    break;
                }
            }
            if (!found)
            {
                cout << "Product not found." << endl;
            }
        }
        else if (choice == 6)
        {
            //To Search Customer
            int searchID;
            cout << "Enter Customer ID to Search: ";
            cin >> searchID;

            int found = 0;
            for (int i = 0; i < customerCount; i++)
            {
                if (customerIDs[i] == searchID)
                {
                    cout << "Name: " << customerNames[i] << ", ID: " << customerIDs[i]
                        << ", Age: " << customerAges[i] << ", Contact: " << customerContacts[i] << endl;
                    found = 1;
                    break;
                }
            }
            if (!found)
            {
                cout << "Customer not found." << endl;
            }
        }
        else if (choice == 7)
        {
            //To show Low Stock Report
            cout << "--- Low Stock Report ---" << endl;
            for (int i = 0; i < maxProducts; i++)
            {
                if (productStock[i] < 5)
                {
                    cout << "ID: " << i + 1 << ", Name: " << productNames[i] << ", Stock: " << productStock[i] << endl;
                }
            }
        }
        else if (choice == 8)
        {
            //To Exit
            cout << "Exiting the program. Goodbye!" << endl;
            break;
        }
        else
        {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    system("pause");
    return 0;
}