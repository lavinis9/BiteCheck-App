#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <iostream>
#include <string>
#include <limits>

using namespace std;

/*Kommati Sunarthsewn*/
/*          */
string bar();
//
string ops();
/*          */
string epep(string epep);
/*          */
double metatroph_varous(string *ep, double *wht);
/*          */
template <typename T>
// Tmplt Sunarthsh Gia Na Glitwsw Elegxous
T vasikos_elegxos(T vasikos)
{
    while (vasikos <= 0)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Ksanavale Loco" << endl;
        cout << "--------------------" << endl;
        cout << " Thelw Thetikh Kai Oxi Ish Me 0 Timhs Kai Na Mhn Arxizei Me Gramma" << endl;
        cin >> vasikos;
    }
    return vasikos;
}
/*          */
/*         */
int eisodos_mhna(int mhn);
/*          */
int eisodos_etos(int et);
/*          */
int eisodos_meras1(int da);
//
int eisodos_meras2(int da);
//
int eisodos_meras3(int da);
//
int eisodos_meras4(int da);
//
string krathma();

#endif