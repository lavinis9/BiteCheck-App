#ifndef APP_H
#define APP_H

#include <iostream>
#include <string>

using namespace std;

// CLASSH
class APP
{
protected:
    string Product_Name;
    string Product_ID;
    double Weight, Calories, Proteins;
    int day, month, year;

public:
    /*Ftiaxnw me ton constructora to proion*/
    APP(string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, string chv);
    //
    // Aplh Methodos
    void ta_panta();
    /*Getters */
    /*       */
    string get_name();
    /*       */
    double get_weight();
    /*       */
    double get_calories();
    /*       */
    double get_proteins();
    /*       */
    int get_day();
    /*       */
    int get_month();
    /*       */
    int get_year();
    /*       */
    string get_id();
};

#endif