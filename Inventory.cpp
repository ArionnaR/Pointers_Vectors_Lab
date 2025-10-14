// Arionna Rogers
// 10/13/25
// Create a reliable book inventory system by implementing the Inventory class
// Lab Activities: Pointers

#include "Inventory.h"
#include <iostream>

// Adds a book to inventory
void Inventory::addBook(Book* bookPtr) {
    books.push_back(bookPtr);
}
// Displays all books
void Inventory::displayAll() const {
    if (books.empty()) {
        std::cout << "No books in inventory." << std::endl;
        return;
    }
    for (size_t i = 0; i < books.size(); i++) {
        std::cout << "Book " << (i + 1) << ":" << std::endl;
        books[i]->displayInfo();
    }
}
// Removes book by index
void Inventory::removeBook(int index) {
    if (index < 0 || index >= static_cast<int>(books.size())) {
        std::cout << "Invalid index." << std::endl;
        return;
    }
    delete books[index];
    books.erase(books.begin() + index);
    std::cout << "Book " << (index + 1) << " removed." << std::endl;
}
// Destructor
Inventory::~Inventory() {
    for (Book* bookPtr : books) {
        delete bookPtr;
    }
    std::cout << "All books removed." << std::endl;
}