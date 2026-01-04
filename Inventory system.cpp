#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

struct Product {
    int id;
    std::string name;
    int quantity;
    double price;
};

class Inventory {
private:
    std::vector<Product> products;

public:
    void addProduct() {
        Product p;
        std::cout << "Enter Product ID: ";
        std::cin >> p.id;
        std::cin.ignore();
        std::cout << "Enter Product Name: ";
        std::getline(std::cin, p.name);
        std::cout << "Enter Quantity: ";
        std::cin >> p.quantity;
        std::cout << "Enter Price: ";
        std::cin >> p.price;
        
        products.push_back(p);
        std::cout << "Product added successfully!\n";
    }

    void displayInventory() {
        std::cout << "\n---------------------------------------------------\n";
        std::cout << std::left << std::setw(10) << "ID" << std::setw(20) << "Name" 
                  << std::setw(10) << "Qty" << "Price" << std::endl;
        std::cout << "---------------------------------------------------\n";
        
        for (const auto& p : products) {
            std::cout << std::left << std::setw(10) << p.id 
                      << std::setw(20) << p.name 
                      << std::setw(10) << p.quantity 
                      << "$" << std::fixed << std::setprecision(2) << p.price << std::endl;
        }
    }

    void updateStock() {
        int id, newQty;
        std::cout << "Enter Product ID to update: ";
        std::cin >> id;
        
        for (auto& p : products) {
            if (p.id == id) {
                std::cout << "Enter new quantity: ";
                std::cin >> newQty;
                p.quantity = newQty;
                std::cout << "Stock updated!\n";
                return;
            }
        }
        std::cout << "Product not found.\n";
    }
};

int main() {
    Inventory myStore;
    int choice;

    while (true) {
        std::cout << "\n1. Add Product\n2. View Inventory\n3. Update Stock\n4. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 1) myStore.addProduct();
        else if (choice == 2) myStore.displayInventory();
        else if (choice == 3) myStore.updateStock();
        else if (choice == 4) break;
        else std::cout << "Invalid choice!\n";
    }

    return 0;
}