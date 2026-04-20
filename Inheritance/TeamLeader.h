#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredHours;
    int attendedHours;

public:
    TeamLeader(string n = "None", int num = 0, string date = "None",
        int shift = 1, double rate = 0.0,
        double bonus = 0.0, int req = 0, int att = 0);

    void setMonthlyBonus(double b);
    void setRequiredHours(int r);
    void setAttendedHours(int a);

    double getMonthlyBonus() const;
    int getRequiredHours() const;
    int getAttendedHours() const;

    void printTeamLeader() const;
};

#endif
