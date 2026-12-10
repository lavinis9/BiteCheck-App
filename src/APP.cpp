#include "APP.h"

/*Ftiaxnw me ton constructora to proion*/
APP::APP(string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, string chv)
{
    Product_Name = P_R;
    Weight = Wght;
    Calories = Clrs;
    Proteins = Prtn;
    day = da;
    month = mo;
    year = ye;
    Product_ID = chv;
}
//
void APP::ta_panta()
{
    cout << "To Onoma Tou Prointos Einai:" << Product_Name << endl;
    cout << "-----------------" << endl;
    cout << "To Varos Tou Prointos Einai:" << Weight << endl;
    cout << "-----------------" << endl;
    cout << "Oi Thermides Tou Proiontos Einai:" << Calories << endl;
    cout << "-----------------" << endl;
    cout << "Oi Proteines Tou Prointos Einai:" << Proteins << endl;
    cout << "-----------------" << endl;
}
/*Getters */
/*       */
string APP::get_name()
{
    return Product_Name;
}
/*       */
double APP::get_weight()
{
    return Weight;
}
/*       */
double APP::get_calories()
{
    return Calories;
}
/*       */
double APP::get_proteins()
{
    return Proteins;
}
/*       */
int APP::get_day()
{
    return day;
}
/*       */
int APP::get_month()
{
    return month;
}
/*       */
int APP::get_year()
{
    return year;
}
/*       */
string APP::get_id()
{
    return Product_ID;
}