#include "sunarthseis.h"

string bar()
{
    cout << "Aderfe Theleis Na Mporeis Na Deis To Onoma To Varos Tis Thermides Tis Proteines Twn Prointwn Sou?" << endl;
    cout << "---------------" << endl;
    string d1;
    cout << "An NAI VALE N ALLIWS VALE O" << endl;
    cout << "------MENU-------" << endl;
    cout << "N.NAI" << endl;
    cout << "-----------------" << endl;
    cout << "O.OXI" << endl;
    cout << "-----------------" << endl;
    cin >> d1;
    while (d1 != "N" && d1 != "O")
    {
        cout << "Ksanavale Partale" << endl;
        cout << "-----------------" << endl;
        cout << "Prepei Na Peis Nai 'H Oxi " << endl;
        cin >> d1;
    }
    return d1;
}
//
//
string ops()
{
    string oupsi;
    cout << "DIALEKSE MIA EPILOGH APO TIS PARAKATW(DEN GINETAI NA MHN VALEIS KAMIA)" << endl;
    cout << "------MENU-------" << endl;
    cout << "1.EMFANISH ONOMATOS PROINTOS" << endl;
    cout << "---------------------" << endl;
    cout << "2.EMFANISH VAROUS PROINTOS" << endl;
    cout << "---------------------" << endl;
    cout << "3.EMFANISH THERMIDWN PROINTOS" << endl;
    cout << "---------------------" << endl;
    cout << "4.EMFANISH PROTEINWN PROINTOS" << endl;
    cout << "---------------------" << endl;
    cout << "5.EMFANISH OLWN TWN PARAPANW STOIXEIWN TOU PROINTOS" << endl;
    cout << "---------------------" << endl;
    cout << "6.KAMIA" << endl;
    cin >> oupsi;
    while (oupsi != "1" && oupsi != "2" && oupsi != "3" && oupsi != "4" && oupsi != "5")
    {
        cout << "Ksanavale Partale" << endl;
        cout << "-----------------" << endl;
        cin >> oupsi;
    }
    return oupsi;
}
/*          */
/*         */
string epep(string epep)
{
    while (epep != "A" && epep != "B" && epep != "C")
    {
        cout << "Ksanavale Epilogh Broski Mou" << endl;
        cout << "--------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo A EITAI B EITAI C" << endl;
        cin >> epep;
    }
    return epep;
}
/*          */
/*         */
double metatroph_varous(string *ep, double *wht)
{
    if (*ep == "A")
    {
        return *wht = *wht / 1000000;
    }
    else if (*ep == "B")
    {
        return *wht = *wht / 1000;
    }
    else
    {
        return *wht;
    }
}
/*          */
/*         */
int eisodos_mhna(int mhn)
{
    while (mhn < 1 || mhn > 12)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auto Thn Mhna" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> mhn;
    }
    return mhn;
}
/*          */
/*         */
int eisodos_etos(int et)
{
    while (et < 2024 || et > 2036)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auto To Etos" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> et;
    }
    return et;
}
/*          */
/*         */
int eisodos_meras1(int da)
{
    while (cin.fail() || da < 1 || da > 31)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
int eisodos_meras2(int da)
{
    while (cin.fail() || da < 1 || da > 29)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
int eisodos_meras3(int da)
{
    while (cin.fail() || da < 1 || da > 30)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
int eisodos_meras4(int da)
{
    while (cin.fail() || da < 1 || da > 28)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
string krathma()
{
    string epil;
    cout << "--------------------------------" << endl;
    cout << "Thes Na To Krathseis ???" << endl;
    cout << "--------------------------------" << endl;
    cout << "N.NAI" << endl;
    cout << "--------------------------------" << endl;
    cout << "O.OXI" << endl;
    cin >> epil;
    while (epil != "N" && epil != "O")
    {
        cout << "Vale Ksana Den Ginetai Na Mhn Epilekseis Kati" << endl;
        cout << "--------------------------------" << endl;
        cout << "Thes Na To Krathseis ???" << endl;
        cout << "--------------------------------" << endl;
        cout << "N.NAI" << endl;
        cout << "--------------------------------" << endl;
        cout << "O.OXI" << endl;
        cout << "--------------------------------" << endl;
        cin >> epil;
    }
    return epil;
}