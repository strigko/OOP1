#pragma once
#include "Contact.h"

class PhoneBook
{
	Contact* contacts;
	int size;
public:
	PhoneBook();
	~PhoneBook();

	void addContact(const Contact& c);
	void deleteContact(int index);
	int searchContact(const char* name);
	void showAll() const;
	void addContactInteractive();
	void saveToFileC(const char* filename) const;
	void loadFromFileC(const char* filename);
};