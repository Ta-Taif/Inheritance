#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
protected:
    int shift;      // 1 = day, 2 = night
    double payRate;

public:
    ProductionWorker(string n = "None", int num = 0, string date = "None",
        int s = 1, double rate = 0.0);

    void setShift(int s);
    void setPayRate(double r);

    int getShift() const;
    double getPayRate() const;

    void printProductionWorker() const;
};

#endif
