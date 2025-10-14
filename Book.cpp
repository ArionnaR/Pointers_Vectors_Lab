// Arionna Rogers
// 10/13/25
// Create a reliable book inventory system by implementing the Inventory class
// Lab Activities: Pointers

#include "Book.h"
#include <iostream>

// Constructor
Book::Book(const std::string& bookTitle, const std::string& bookAuthor, double bookPrice) : title(bookTitle), author(bookAuthor), price(bookPrice) {}

// Displays book information
void Book::displayInfo() const {
    std::cout << "Title: " << title << std::endl;
    std::cout << "Author: " << author << std::endl;
    std::cout << "Price: " << price << std::endl;
}
