#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee {
private:
    double salary;
    double bonus;

public:
    ShiftSupervisor(string n = "None", int num = 0, string date = "None",
        double sal = 0.0, double bon = 0.0);

    void setSalary(double s);
    void setBonus(double b);

    double getSalary() const;
    double getBonus() const;

    void printShiftSupervisor() const;
};

#endif
