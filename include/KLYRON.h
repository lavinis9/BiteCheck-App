#ifndef KLYRON_H
#define KLYRON_H

#include <iostream>
#include <string>
#include "APP.h"

using namespace std;

// 3h KLASSH
class KLYRON : public APP
{
private:
    string areskia;

public:
    KLYRON(string arrrr, string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, string chv);
    //
    string get_areskia();
    //
    friend ostream &operator<<(ostream &os, const KLYRON &btchk);
};

#endif