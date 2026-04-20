#include "Employee.h"

Employee::Employee(string n, int num, string date) {
    name = n;
    number = num;
    hireDate = date;
}

void Employee::setName(string n) { name = n; }
void Employee::setNumber(int num) { number = num; }
void Employee::setHireDate(string date) { hireDate = date; }

string Employee::getName() const { return name; }
int Employee::getNumber() const { return number; }
string Employee::getHireDate() const { return hireDate; }

void Employee::printEmployee() const {
    cout << "Name: " << name << endl;
    cout << "Number: " << number << endl;
    cout << "Hire Date: " << hireDate << endl;
}
