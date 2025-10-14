// Arionna Rogers
// 10/13/25
// Create a reliable book inventory system by implementing the Inventory class
// Lab Activities: Pointers

#ifndef POINTERS_VECTORS_LAB_INVENTORY_H
#define POINTERS_VECTORS_LAB_INVENTORY_H
#include <vector>
#include "Book.h"

class Inventory {
    public:
    void addBook(Book* bookPtr); // Adds provided pointer to vector
    void displayAll() const; // Iterates through vector and calls 'displayInfo()' on each pointed-to Book object
    void removeBook(int index); // Removes a book at a given index
    ~Inventory(); // Destructor

    private:
    std::vector<Book*> books; // Holds the pointers
};


#endif //POINTERS_VECTORS_LAB_INVENTORY_H