#include "ShiftSupervisor.h"

ShiftSupervisor::ShiftSupervisor(string n, int num, string date,
    double sal, double bon)
    : Employee(n, num, date) {
    salary = sal;
    bonus = bon;
}

void ShiftSupervisor::setSalary(double s) { salary = s; }
void ShiftSupervisor::setBonus(double b) { bonus = b; }

double ShiftSupervisor::getSalary() const { return salary; }
double ShiftSupervisor::getBonus() const { return bonus; }

void ShiftSupervisor::printShiftSupervisor() const {
    printEmployee();
    cout << "Salary: $" << salary << endl;
    cout << "Bonus: $" << bonus << endl;
}
