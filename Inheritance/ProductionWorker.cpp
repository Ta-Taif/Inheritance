#include "ProductionWorker.h"

ProductionWorker::ProductionWorker(string n, int num, string date,
    int s, double rate)
    : Employee(n, num, date) {
    shift = s;
    payRate = rate;
}

void ProductionWorker::setShift(int s) { shift = s; }
void ProductionWorker::setPayRate(double r) { payRate = r; }

int ProductionWorker::getShift() const { return shift; }
double ProductionWorker::getPayRate() const { return payRate; }

void ProductionWorker::printProductionWorker() const {
    printEmployee();
    cout << "Shift: " << shift << endl;
    cout << "Pay Rate: $" << payRate << endl;
}
