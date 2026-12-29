#ifndef APP_H
#define APP_H

#include <string>

class APP {
private:
    std::string Product_Name;
    std::string Product_ID;
    double Weight, Calories, Proteins;
    int day, month, year;

public:
    APP(std::string Product_Name, std::string Product_ID, double Weight, double Calories, double Proteins, int day, int month, int year);
    
    std::string get_name();
    double get_weight();
    double get_calories();
    double get_proteins();
    int get_day();
    int get_month();
    int get_year();
    std::string get_id();
};

#endif