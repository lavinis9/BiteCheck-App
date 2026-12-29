#include "sunarthseis.h"

using namespace std;

string theleis_mpro()
{
    string apantisi;
    cout << "----------------------" << endl;
    cout << "An Thes Vale N An Den Thes Vale O" << endl;
    cout << "---MENU---" << endl;
    cout << "N.NAI" << endl;
    cout << "O.OXI" << endl;
    getline(cin, apantisi);
    while (apantisi != "N" && apantisi != "O")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo N EITE O (Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, apantisi);
    }
    return apantisi;
}

string epep()
{
    string monada;
    cout << "----MENU---MONADES---METRHSHS---" << endl;
    cout << "A.mg" << endl;
    cout << "B.gr" << endl;
    cout << "C.kg" << endl;
    getline(cin, monada);
    while (monada != "A" && monada != "B" && monada != "C")
    {
        cout << "--------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo A EITAI B EITAI C(Oti Kai An Valeis Tha Metatrapei Se Kila)" << endl;
        getline(cin, monada);
    }
    return monada;
}

double metatroph_varous(string *ep, double *wht)
{
    if (*ep == "A")
        return *wht = *wht / 1000000;
    else if (*ep == "B")
        return *wht = *wht / 1000;
    else
        return *wht;
}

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

string print_add_menu()
{
    string add_m;
    cout << "--ADD--MENU--" << endl;
    cout << "1.VALE SUSTATIKA TOU PROIONTOS" << endl;
    cout << "2.EPISTROFH STO BITECHECK MENU(se periptwsh pou metanioses)" << endl;
    getline(cin, add_m);
    while (add_m != "1" && add_m != "2")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo 1 EITE 2(Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, add_m);
    }
    return add_m;
}

string print_saved_menu()
{
    string saved_m;
    cout << "--SAVE--AND--EDIT--MENU--" << endl;
    cout << "1.MH AGAPHMENA FAGHTA" << endl;
    cout << "2.AGAPHMENA FAGHTA" << endl;
    cout << "3.EPISTROFH STO BITECHEK MENU " << endl;
    getline(cin, saved_m);
    while (saved_m != "1" && saved_m != "2" && saved_m != "3")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo 1 EITE 2 (Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, saved_m);
    }
    return saved_m;
}

string print_epeksergasias_menu()
{
    string epeksergasia;
    cout << "--MAIN--EDIT--MENU--" << endl;
    cout << "1.PROEIDOPOIHSH GIA LHJH APOTHIKEVMENWN PROINTWN" << endl;
    cout << "2.EMFANISE ONOMA KAI KWDIKO OLWN TWN PROINTWN POU KATAXWRHSES" << endl;
    cout << "3.EMFANISE LEPTOMERWS SUGKEKRIMENO PROION(EMFANISH ENOS PROIONTOS)" << endl;
    cout << "4.DIEGRAPSE PROION" << endl;
    cout << "5.EPEKSERGASOU TO PROION" << endl;
    cout << "6.BITECHECK MENU" << endl;
    getline(cin, epeksergasia);
    while (epeksergasia != "1" && epeksergasia != "2" && epeksergasia != "3" && epeksergasia != "4" && epeksergasia != "5" && epeksergasia != "6")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo 1 EITE 2 (Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, epeksergasia);
    }
    return epeksergasia;
}

string welcome_epep()
{
    string welcome_epilogi1;
    cout << "Kalws Hrthes Sir" << endl;
    cout << "----------------------" << endl;
    cout << "Ti Thes Na Kaneis Me To BiteCheck?" << endl;
    cout << "---WELCOME---MENU---" << endl;
    cout << "1.ADD FOOD" << endl;
    cout << "2.SAVED FOOD" << endl;
    cout << "3.EXIT" << endl;
    cout << "Dwse Eite 1 Eite 2 Eite 3" << endl;
    getline(cin, welcome_epilogi1);
    while (welcome_epilogi1 != "1" && welcome_epilogi1 != "2" && welcome_epilogi1 != "3")
    {
        cout << "Dwse Eite 1 Eite 2 Eite 3" << endl;
        getline(cin, welcome_epilogi1);
    }
    return welcome_epilogi1;
}

string print_oficial_edit_menu()
{
    string editor;
    cout << "----------------------" << endl;
    cout << "Ti Thes Na Epeksergasteis Apo Ta Parakatw???" << endl;
    cout << "--OFICIAL--EDIT-MENU" << endl;
    cout << "1.EDIT VAROS" << endl;
    cout << "2.EDIT THERMIDES" << endl;
    cout << "3.EDIT PROTEINIES" << endl;
    cout << "4.TIPOTA" << endl;
    cout << "Dwse Eite 1 Eite 2 Eite 3" << endl;
    getline(cin, editor);
    while (editor != "1" && editor != "2" && editor != "3" && editor != "4")
    {
        cout << "Dwse Eite 1 Eite 2 Eite 3" << endl;
        getline(cin, editor);
    }
    return editor;
}