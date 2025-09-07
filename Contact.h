#pragma once
#include <iostream>
class Contact
{
	char* fullName;
	char homePhone[30];
	char workPhone[30];
	char mobilePhone[30];
	char extraInfo[100];
public:
	Contact();
	Contact(const char* name,
		const char* home,
		const char* work,
		const char* mobile,
		const char* extra);

	~Contact();

	Contact(const Contact& other);
	Contact& operator=(const Contact& other);

	void show() const;
	const char* getFullName() const { return fullName; }
	const char* getHomePhone() const { return homePhone; }
	const char* getWorkPhone() const { return workPhone; }
	const char* getMobilePhone() const { return mobilePhone; }
	const char* getExtraInfo() const { return extraInfo; }

	void saveToFileC(FILE* f) const {
		fprintf(f, "%s\n", fullName);
		fprintf(f, "%s\n", homePhone);
		fprintf(f, "%s\n", workPhone);
		fprintf(f, "%s\n", mobilePhone);
		fprintf(f, "%s\n", extraInfo);
	}
};
