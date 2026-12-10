#include "KLYRON.h"

KLYRON::KLYRON(string arrrr, string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, string chv) : areskia(arrrr), APP(P_R, Wght, Clrs, Prtn, da, mo, ye, chv) {}

string KLYRON::get_areskia()
{
    return areskia;
}
//
ostream &operator<<(ostream &os, const KLYRON &btchk)
{
    os << "To Onoma Tou Proiontos Einai----> " << btchk.Product_Name << endl;
    os << "--------------------" << endl;
    os << " To Varos Tou Se Kila Einai----> " << btchk.Weight << endl;
    os << "--------------------" << endl;
    os << " Oi Thermides Tou Einai----> " << btchk.Calories << endl;
    os << "--------------------" << endl;
    os << " Oi Prwteines Tou Einai----> " << btchk.Proteins << endl;
    os << "--------------------" << endl;
    os << " H Hmeromhnia Lhjhs Tou Einai---->" << btchk.day << "/" << btchk.month << "/" << btchk.year << endl;
    os << "--------------------" << endl;
    os << " O Kwdikos Tou Einai----> " << btchk.Product_ID << endl;
    os << "--------------------" << endl;
    return os;
}