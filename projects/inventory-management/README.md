# Inventory Management Desk (C++17)

A console learning project for basic product and stock records.

## Features
- List products with quantity, unit price, and low-stock status.
- Add a product with a unique SKU.
- Add stock to an existing product.
- Search by SKU or product name.
- Validate numeric input and reject duplicate SKUs.

## Build and run
```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic inventory_management.cpp -o inventory_management
./inventory_management
```
On Windows, run `inventory_management.exe`.

## Concepts
Structs, vectors, algorithms, iterators, functions, references, formatted output, and input validation.

## Scope
This is a portfolio learning implementation with sample data. It does not connect to a database, track sales or suppliers, or persist changes after exit.
