#include "Contact.h"
#include <iostream>

Contact::Contact() {
	fullName = new char[1];
	fullName[0] = '\0';

	homePhone[0] = '\0';
	workPhone[0] = '\0';
	mobilePhone[0] = '\0';
	extraInfo[0] = '\0';
}

Contact::Contact(const char* name, const char* home, const char* work, const char* mobile, const char* extra)
{
	fullName = new char[strlen(name) + 1];
	strcpy_s(fullName, strlen(name) + 1, name);
	strcpy_s(homePhone, sizeof(homePhone), home);
	strcpy_s(workPhone, sizeof(workPhone), work);
	strcpy_s(mobilePhone, sizeof(mobilePhone), mobile);
	strcpy_s(extraInfo, sizeof(extraInfo), extra);
}

Contact::Contact(const Contact& other) {
	fullName = new char[strlen(other.fullName) + 1];
	strcpy_s(fullName, strlen(other.fullName) + 1, other.fullName);
	strcpy_s(homePhone, sizeof(homePhone), other.homePhone);
	strcpy_s(workPhone, sizeof(workPhone), other.workPhone);
	strcpy_s(mobilePhone, sizeof(mobilePhone), other.mobilePhone);
	strcpy_s(extraInfo, sizeof(extraInfo), other.extraInfo);
}

Contact& Contact::operator=(const Contact& other) {
	if (this != &other) {
		delete[] fullName;

		fullName = new char[strlen(other.fullName) + 1];
		strcpy_s(fullName, strlen(other.fullName) + 1, other.fullName);
		strcpy_s(homePhone, sizeof(homePhone), other.homePhone);
		strcpy_s(workPhone, sizeof(workPhone), other.workPhone);
		strcpy_s(mobilePhone, sizeof(mobilePhone), other.mobilePhone);
		strcpy_s(extraInfo, sizeof(extraInfo), other.extraInfo);
	}
	return *this;
}

Contact::~Contact()
{
	delete[] fullName;
}

void Contact::show() const {
	std::cout << "Name: " << fullName << "\n"
		<< "Home Phone: " << homePhone << "\n"
		<< "Work Phone: " << workPhone << "\n"
		<< "Mobile Phone: " << mobilePhone << "\n"
		<< "Extra Info: " << extraInfo << "\n";
}
