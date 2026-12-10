#ifndef DILIS_H
#define DILIS_H

#include <iostream>
#include <string>
#include "APP.h"

using namespace std;

// 2H KLASSH
class DILIS
{
private:
    string la1; // prosdiorizei thn epilogh tou xrhsth pio sugkekrimena ti thelei na emfanisei apo to menou twn prointwn
    APP P;      // Sunthesi

public:
    DILIS(string la1, string CP_R, double CWght, double CClrs, double CPrtn, int Cda, int Cmo, int Cye, string Cchv);
    void emfanise_loco();
};

#endif