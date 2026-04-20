#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    int number;
    string hireDate;

public:
    Employee(string n = "None", int num = 0, string date = "None");

    void setName(string n);
    void setNumber(int num);
    void setHireDate(string date);

    string getName() const;
    int getNumber() const;
    string getHireDate() const;

    void printEmployee() const;
};

#endif
