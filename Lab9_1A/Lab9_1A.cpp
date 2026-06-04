#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

struct Product {
    string name;      
    string shop;      
    double price;     
    int quantity;    
    string unit;      
};

void inputProduct(Product& p) {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Product name: ";
    getline(cin, p.name);

    cout << "Shop name: ";
    getline(cin, p.shop);

    cout << "Price: ";
    cin >> p.price;

    cout << "Quantity: ";
    cin >> p.quantity;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Unit of measurement: ";
    getline(cin, p.unit);
}

void inputProducts(Product* products, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nProduct #" << i + 1 << endl;
        inputProduct(products[i]);
    }
}

void printProducts(Product* products, int n) {
    cout << "\n---------------------------------------------------------------------------------\n";
    cout << "| # | Product name        | Shop name           | Price | Quantity | Unit        |\n";
    cout << "---------------------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++) {
        cout << "| " << setw(2) << i + 1
            << " | " << setw(19) << products[i].name
            << " | " << setw(19) << products[i].shop
            << " | " << setw(5) << products[i].price
            << " | " << setw(8) << products[i].quantity
            << " | " << setw(11) << products[i].unit
            << " |\n";
    }

    cout << "---------------------------------------------------------------------------------\n";
}

void addProduct(Product*& products, int& n) {
    Product* newProducts = new Product[n + 1];

    for (int i = 0; i < n; i++) {
        newProducts[i] = products[i];
    }

    cout << "\nEnter new product:\n";
    inputProduct(newProducts[n]);

    delete[] products;
    products = newProducts;
    n++;

    cout << "Product added successfully!\n";
}

void deleteProduct(Product*& products, int& n) {
    int index;
    cout << "Enter product number to delete: ";
    cin >> index;

    if (index < 1 || index > n) {
        cout << "Wrong number!\n";
        return;
    }

    Product* newProducts = new Product[n - 1];

    for (int i = 0, j = 0; i < n; i++) {
        if (i != index - 1) {
            newProducts[j] = products[i];
            j++;
        }
    }

    delete[] products;
    products = newProducts;
    n--;

    cout << "Product deleted successfully!\n";
}

void editProduct(Product* products, int n) {
    int index;
    cout << "Enter product number to edit: ";
    cin >> index;

    if (index < 1 || index > n) {
        cout << "Wrong number!\n";
        return;
    }

    cout << "\nEnter new information:\n";
    inputProduct(products[index - 1]);

    cout << "Product edited successfully!\n";
}

void sortByProductName(Product* products, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (products[j].name > products[j + 1].name) {
                Product temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }

    cout << "Sorted by product name!\n";
}

void sortByShopName(Product* products, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (products[j].shop > products[j + 1].shop) {
                Product temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }

    cout << "Sorted by shop name!\n";
}

void searchByProductName(Product* products, int n) {
    string searchName;
    bool found = false;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter product name: ";
    getline(cin, searchName);

    for (int i = 0; i < n; i++) {
        if (products[i].name == searchName) {
            cout << "\nProduct found:\n";
            cout << "Name: " << products[i].name << endl;
            cout << "Shop: " << products[i].shop << endl;
            cout << "Price: " << products[i].price << " UAH" << endl;
            cout << "Quantity: " << products[i].quantity << endl;
            cout << "Unit: " << products[i].unit << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Product not found!\n";
    }
}

void searchByShopName(Product* products, int n) {
    string searchShop;
    bool found = false;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter shop name: ";
    getline(cin, searchShop);

    cout << "\nProducts in this shop:\n";

    for (int i = 0; i < n; i++) {
        if (products[i].shop == searchShop) {
            cout << "\nName: " << products[i].name << endl;
            cout << "Price: " << products[i].price << " UAH" << endl;
            cout << "Quantity: " << products[i].quantity << endl;
            cout << "Unit: " << products[i].unit << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No products found in this shop!\n";
    }
}
int findProductByName(Product* products, int n, string name) {
    for (int i = 0; i < n; i++) {
        if (products[i].name == name)
            return i;
    }

    return -1;
}

int countProductsByShop(Product* products, int n, string shop) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (products[i].shop == shop)
            count++;
    }

    return count;
}

int main() {
    int n;

    cout << "Enter number of products: ";
    cin >> n;

    Product* products = new Product[n];

    inputProducts(products, n);

    int choice;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Print all products\n";
        cout << "2. Add product\n";
        cout << "3. Delete product\n";
        cout << "4. Edit product\n";
        cout << "5. Sort by product name\n";
        cout << "6. Sort by shop name\n";
        cout << "7. Search by product name\n";
        cout << "8. Show products by shop name\n";
        cout << "0. Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            printProducts(products, n);
            break;

        case 2:
            addProduct(products, n);
            break;

        case 3:
            deleteProduct(products, n);
            break;

        case 4:
            editProduct(products, n);
            break;

        case 5:
            sortByProductName(products, n);
            break;

        case 6:
            sortByShopName(products, n);
            break;

        case 7:
            searchByProductName(products, n);
            break;

        case 8:
            searchByShopName(products, n);
            break;

        case 0:
            cout << "Program finished.\n";
            break;

        default:
            cout << "Wrong choice!\n";
        }

    } while (choice != 0);

    delete[] products;

    return 0;
}