#define _CRT_SECURE_NO_WARNINGS
#include "PhoneBook.h"

PhoneBook::PhoneBook()
{
	contacts = nullptr;
	size = 0;
}

PhoneBook::~PhoneBook()
{
	delete[] contacts;
}

void PhoneBook::addContact(const Contact& c)
{
	Contact* newArray = new Contact[size + 1];

    for (int i = 0; i < size; i++)
        newArray[i] = contacts[i];

    newArray[size] = c;
    delete[] contacts;
    contacts = newArray;
    size++;
}

void PhoneBook::deleteContact(int index)
{
    if (index < 0 || index >= size) return;

    Contact* newArray = new Contact[size - 1];
    for (int i = 0, j = 0; i < size; i++) {
        if (i != index) {
            newArray[j] = contacts[i];
            j++;
        }
    }
    delete[] contacts;
    contacts = newArray;
    size--;
}

int PhoneBook::searchContact(const char* name)
{
    for (int i = 0; i < size; i++) {
        if (strcmp(contacts[i].getFullName(), name) == 0) {
            std::cout << "Found contact at index " << i << ":\n";
            contacts[i].show();
            std::cout << "-------------\n";
            return i;
        }
    }
    std::cout << "Contact '" << name << "' not found\n";
    return -1;
}

void PhoneBook::showAll() const
{
    for (int i = 0; i < size; i++) {
        std::cout << "Contact " << i + 1 << ":\n";
        contacts[i].show();
        std::cout << "------------------\n";
    }
}

void PhoneBook::addContactInteractive() {
    char name[100], home[30], work[30], mobile[30], extra[100];
    std::cout << "Enter full name: ";
    std::cin.getline(name, 100);
    std::cout << "Enter home phone: ";
    std::cin.getline(home, 30);
    std::cout << "Enter work phone: ";
    std::cin.getline(work, 30);
    std::cout << "Enter mobile phone: ";
    std::cin.getline(mobile, 30);
    std::cout << "Enter extra info: ";
    std::cin.getline(extra, 100);

    Contact c(name, home, work, mobile, extra);
    addContact(c);
    std::cout << "Contact added!\n";
}

void PhoneBook::saveToFileC(const char* filename) const {
    FILE* f = fopen(filename, "w");
    if (!f) { std::cout << "Error opening file\n"; return; }
    fprintf(f, "%d\n", size);
    for (int i = 0; i < size; i++) contacts[i].saveToFileC(f);
    fclose(f);
    std::cout << "Phone book saved!\n";
}

void PhoneBook::loadFromFileC(const char* filename) {
    FILE* f = fopen(filename, "r");
    if (!f) {
        std::cout << "Error opening file.\n";
        return;
    }
    delete[] contacts;
    contacts = nullptr;
    size = 0;
    
    char line[20];
    if (!fgets(line, sizeof(line), f)) {
        std::cout << "Error reading number of contacts.\n";
        fclose(f);
        return;
    }

    int n;
    sscanf(line, "%d", &n);

    for (int i = 0; i < n; i++) {
        char name[100], home[30], work[30], mobile[30], extra[100];

        fgets(name, sizeof(name), f);
        fgets(home, sizeof(home), f);
        fgets(work, sizeof(work), f);
        fgets(mobile, sizeof(mobile), f);
        fgets(extra, sizeof(extra), f);

        name[strcspn(name, "\n")] = '\0';
        home[strcspn(home, "\n")] = '\0';
        work[strcspn(work, "\n")] = '\0';
        mobile[strcspn(mobile, "\n")] = '\0';
        extra[strcspn(extra, "\n")] = '\0';


        Contact c(name, home, work, mobile, extra);
        addContact(c);
    }

    fclose(f);
    std::cout << "Phone book loaded!\n";
}