#include <algorithm>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

struct Product {
    std::string sku;
    std::string name;
    int quantity{};
    double unitPrice{};
};
int readInt(const std::string& prompt, int low, int high) {
    int value{};
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value >= low && value <= high) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Enter a whole number from " << low << " to " << high << ".\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
double readPrice() {
    double value{};
    while (true) {
        std::cout << "Unit price (Rs.): ";
        if (std::cin >> value && value >= 0) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Enter a non-negative price.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
void listProducts(const std::vector<Product>& products) {
    if (products.empty()) { std::cout << "No product records yet.\n"; return; }
    std::cout << "\n" << std::left << std::setw(14) << "SKU" << std::setw(25) << "Product"
              << std::right << std::setw(9) << "Qty" << std::setw(14) << "Unit price" << "  Status\n";
    for (const auto& p : products) {
        std::cout << std::left << std::setw(14) << p.sku << std::setw(25) << p.name
                  << std::right << std::setw(9) << p.quantity << std::setw(14) << std::fixed
                  << std::setprecision(2) << p.unitPrice << "  " << (p.quantity <= 5 ? "LOW" : "OK") << '\n';
    }
}
void addProduct(std::vector<Product>& products) {
    Product p;
    std::cout << "SKU: "; std::getline(std::cin, p.sku);
    if (p.sku.empty()) { std::cout << "SKU cannot be empty.\n"; return; }
    const auto duplicate = std::find_if(products.begin(), products.end(), [&](const Product& item) {
        return item.sku == p.sku;
    });
    if (duplicate != products.end()) { std::cout << "That SKU already exists.\n"; return; }
    std::cout << "Product name: "; std::getline(std::cin, p.name);
    if (p.name.empty()) { std::cout << "Name cannot be empty.\n"; return; }
    p.quantity = readInt("Opening quantity: ", 0, 1000000);
    p.unitPrice = readPrice();
    products.push_back(p);
    std::cout << "Product added.\n";
}
void adjustStock(std::vector<Product>& products) {
    std::string sku; std::cout << "SKU to adjust: "; std::getline(std::cin, sku);
    const auto it = std::find_if(products.begin(), products.end(), [&](const Product& p) { return p.sku == sku; });
    if (it == products.end()) { std::cout << "Product not found.\n"; return; }
    std::cout << "Current quantity: " << it->quantity << '\n';
    const int change = readInt("Quantity to add (0-1000000): ", 0, 1000000);
    if (change > 1000000 - it->quantity) { std::cout << "Quantity limit exceeded.\n"; return; }
    it->quantity += change;
    std::cout << "Stock updated.\n";
}
void searchProduct(const std::vector<Product>& products) {
    std::string term; std::cout << "Search SKU or name: "; std::getline(std::cin, term);
    bool found = false;
    for (const auto& p : products) {
        if (p.sku.find(term) != std::string::npos || p.name.find(term) != std::string::npos) {
            std::cout << p.sku << " | " << p.name << " | " << p.quantity << " units\n";
            found = true;
        }
    }
    if (!found) std::cout << "No matching product.\n";
}
int main() {
    std::vector<Product> products{{"ITM-101", "Wireless keyboard", 24, 3200.0},
                                  {"ITM-102", "USB-C cable", 8, 650.0},
                                  {"ITM-103", "Laptop stand", 4, 1850.0}};
    while (true) {
        std::cout << "\nINVENTORY MANAGEMENT — CONSOLE LEARNING PROJECT\n"
                  << "1. List products\n2. Add product\n3. Add stock\n4. Search\n0. Exit\n";
        const int choice = readInt("Select: ", 0, 4);
        switch (choice) {
            case 1: listProducts(products); break;
            case 2: addProduct(products); break;
            case 3: adjustStock(products); break;
            case 4: searchProduct(products); break;
            case 0: std::cout << "Goodbye. Data is held in memory for this run only.\n"; return 0;
        }
    }
}
