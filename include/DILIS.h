#ifndef DILIS_H
#define DILIS_H

#include <iostream>
#include <string>
#include "APP.h"

class DILIS {
private:
    std::string favourite;
    APP P; // Sunthesi

public:
    DILIS(std::string arr, std::string P_R, std::string P_C, double weig, double cal, double prtns, int d, int m, int y);

    std::string get_name1();
    int get_day1();
    int get_month1();
    int get_year1();
    double get_weight1();
    double get_calories1();
    double get_proteins1();
    std::string get_id1();
    std::string get_favourite1();

    friend std::ostream &operator<<(std::ostream &out, DILIS &divil);
};

#endif