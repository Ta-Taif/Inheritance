#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
using namespace std;

int main() {

    cout << "=== Employee Test ===\n";
    Employee e("John Doe", 123, "01/01/2020");
    e.printEmployee();
    cout << endl;

    cout << "=== ProductionWorker Test ===\n";
    ProductionWorker pw("Sarah", 456, "02/10/2021", 1, 18.50);
    pw.printProductionWorker();
    cout << endl;

    cout << "=== ShiftSupervisor Test ===\n";
    ShiftSupervisor ss("Mike", 789, "03/15/2019", 55000, 5000);
    ss.printShiftSupervisor();
    cout << endl;

    cout << "=== TeamLeader Test ==\n";
    TeamLeader tl("Anna", 321, "04/20/2022", 2, 20.00, 300, 40, 35);
    tl.printTeamLeader();
    cout << endl;

    return 0;
}
