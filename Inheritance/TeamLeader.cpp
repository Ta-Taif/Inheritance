#include "TeamLeader.h"

TeamLeader::TeamLeader(string n, int num, string date,
    int shift, double rate,
    double bonus, int req, int att)
    : ProductionWorker(n, num, date, shift, rate) {
    monthlyBonus = bonus;
    requiredHours = req;
    attendedHours = att;
}

void TeamLeader::setMonthlyBonus(double b) { monthlyBonus = b; }
void TeamLeader::setRequiredHours(int r) { requiredHours = r; }
void TeamLeader::setAttendedHours(int a) { attendedHours = a; }

double TeamLeader::getMonthlyBonus() const { return monthlyBonus; }
int TeamLeader::getRequiredHours() const { return requiredHours; }
int TeamLeader::getAttendedHours() const { return attendedHours; }

void TeamLeader::printTeamLeader() const {
    printProductionWorker();
    cout << "Monthly Bonus: $" << monthlyBonus << endl;
    cout << "Required Hours: " << requiredHours << endl;
    cout << "Attended Hours: " << attendedHours << endl;
}
