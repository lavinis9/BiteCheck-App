#include "APP.h"

APP::APP(std::string Product_Name, std::string Product_ID, double Weight, double Calories, double Proteins, int day, int month, int year)
{
    this->Product_Name = Product_Name;
    this->Product_ID = Product_ID;
    this->Weight = Weight;
    this->Calories = Calories;
    this->Proteins = Proteins;
    this->day = day;
    this->month = month;
    this->year = year;
}

std::string APP::get_name() { return Product_Name; }
double APP::get_weight() { return Weight; }
double APP::get_calories() { return Calories; }
double APP::get_proteins() { return Proteins; }
int APP::get_day() { return day; }
int APP::get_month() { return month; }
int APP::get_year() { return year; }
std::string APP::get_id() { return Product_ID; }