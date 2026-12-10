#include "DILIS.h"

DILIS::DILIS(string la1, string CP_R, double CWght, double CClrs, double CPrtn, int Cda, int Cmo, int Cye, string Cchv) : la1(la1), P(CP_R, CWght, CClrs, CPrtn, Cda, Cmo, Cye, Cchv) {}

void DILIS::emfanise_loco()
{
    if (la1 == "1")
    {
        cout << "To Onoma Tou Prointos Einai:" << P.get_name() << endl;
    }
    else if (la1 == "2")
    {

        cout << "To Varos Tou Prointos Einai:" << P.get_weight() << endl;
    }
    else if (la1 == "3")
    {
        cout << "Oi Thermides Tou Proiontos Einai:" << P.get_calories() << endl;
    }
    else if (la1 == "4")
    {
        cout << "Oi Proteines Tou Prointos Einai:" << P.get_proteins() << endl;
    }
    else if (la1 == "5")
    {
        P.ta_panta();
    }
}