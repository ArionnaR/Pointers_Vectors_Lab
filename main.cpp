// Arionna Rogers
// 10/13/25
// Create a reliable book inventory system by implementing the Inventory class
// Lab Activities: Pointers

#include <iostream>
#include "Book.h"
#include "Inventory.h"

// Function declarations
int displayMenu();
void runMenu(Inventory& store);

int main() {
    Inventory store;
    runMenu(store);
    return 0;
}
// Displays menu and gets user input
int displayMenu() {
    std::cout << "\nMenu\n";
    std::cout << "1. Add New Book\n";
    std::cout << "2. Display All Books\n";
    std::cout << "3. Remove Book\n";
    std::cout << "4. Quit\n";
    std::cout << "Enter your choice: ";
    int choice;
    std::cin >> choice;

    if (std::cin.fail()) { // Checks invalid input
        std::cin.clear();
        std::cin.ignore(100, '\n');
        return -1;
    }

    return choice;
}
// Runs the menu loop
void runMenu(Inventory &store) {
    int choice;
    do {
        choice = displayMenu();
        switch (choice) {
            case 1: {
                // Adds new book
                std::cin.ignore();

                std::string title;
                std::string author;
                double price;

                std::cout << "Enter title: ";
                std::getline(std::cin, title);

                std::cout << "Enter author: ";
                std::getline(std::cin, author);

                std::cout << "Enter price: ";
                std::cin >> price;

                if (std::cin.fail()) {
                    std::cin.clear();
                    std::cin.ignore(100, '\n');
                    std::cout << "Invalid input" << std::endl;
                    break;
                }

                // Dynamically allocates a new book object
                Book* book = new Book(title, author, price);
                store.addBook(book);

                std::cout << "Book added.\n";
                break;
            }

                case 2: // Displays all books
                store.displayAll();
                break;

                case 3: // Removes book
                int index;
                std::cout << "Enter index of book to remove: ";
                std::cin >> index;
                store.removeBook(index - 1);
                break;

                case 4: // Exits program
                std::cout << "Quit\n";
                break;

                default: // Checks invalid choice
                std::cout << "Invalid choice.\n";
        }
    }
    while (choice != 4);
}