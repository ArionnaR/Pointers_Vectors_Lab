// Arionna Rogers
// 10/13/25
// Create a reliable book inventory system by implementing the Inventory class
// Lab Activities: Pointers

#ifndef POINTERS_VECTORS_LAB_BOOK_H
#define POINTERS_VECTORS_LAB_BOOK_H
#include <string>

class Book {
    public:
    Book(const std::string& bookTitle, const std::string& bookAuthor, double bookPrice); // Constructor to initialize members
    void displayInfo() const; // Displays information

    private:
    std::string title;
    std::string author;
    double price;
};


#endif //POINTERS_VECTORS_LAB_BOOK_H