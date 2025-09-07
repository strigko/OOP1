#include <iostream>
#include "Contact.h"
#include "PhoneBook.h"

int main() {

    Contact c1("Artem Ivanov", "123-456", "222-333", "777-888", "School Friend");
    Contact c2("Alice Smith", "111-222", "333-444", "555-666", "Work colleague");

    PhoneBook pb;
    pb.addContact(c1);
    pb.addContact(c2);

    std::cout << "All contacts after adding:\n";
    pb.showAll();
    
    std::cout << "Searching for Alice Smith:\n";
    pb.searchContact("Alice Smith");

    pb.deleteContact(0);
    std::cout << "\nAll contacts after deleting first one:\n";
    pb.showAll();

    std::cout << "\nAdd a new contact interactively:\n";
    pb.addContactInteractive();
    std::cout << "\nAll contacts after interactive add:\n";
    pb.showAll();

    pb.saveToFileC("contacts.txt");

    PhoneBook pb2;
    pb2.loadFromFileC("contacts.txt");
    std::cout << "\nLoaded contacts from file:\n";
    pb2.showAll();
}
