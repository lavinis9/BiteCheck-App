#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <windows.h>
#include <fstream>
//
//
using namespace std;
//
//
class APP
{
protected:
    string Product_Name;
    string Product_ID;
    double Weight, Calories, Proteins;
    bool has_weight, has_calories, has_proteins;
    int day, month, year;

public:
    APP(string Product_Name, string Product_ID, int day, int month, int year)
    {
        this->Product_Name = Product_Name;
        this->Product_ID = Product_ID;
        this->day = day;
        this->month = month;
        this->year = year;
        this->has_weight = false;
        this->has_calories = false;
        this->has_proteins = false;
    }

    /* Setters */
    void set_weight(double Weight)
    {
        this->Weight = Weight;
        this->has_weight = true;
    }
    //
    //
    void set_calories(double Calories)
    {
        this->Calories = Calories;
        this->has_calories = true;
    }
    //
    //
    void set_proteins(double Proteins)
    {
        this->Proteins = Proteins;
        this->has_proteins = true;
    }

    /* Getters */
    string get_name()
    {
        return Product_Name;
    }
    //
    //
    double get_weight()
    {
        return Weight;
    }
    //
    //
    double get_calories()
    {
        return Calories;
    }
    //
    //
    double get_proteins()
    {
        return Proteins;
    }
    //
    //
    bool get_has_weight()
    {
        return has_weight;
    }
    //
    //
    bool get_has_calories()
    {
        return has_calories;
    }
    //
    //
    bool get_has_proteins()
    {
        return has_proteins;
    }
    //
    //
    int get_day()
    {
        return day;
    }
    //
    //
    int get_month()
    {
        return month;
    }
    //
    //
    int get_year()
    {
        return year;
    }
    //
    //
    string get_id()
    {
        return Product_ID;
    }
};
//
//
//
//
class DILIS
{
private:
    string areskia; // prosdiorizei thn epilogh tou xrhsth pio sugkekrimena ti thelei na emfanisei apo to menou twn prointwn
    APP P;          // Sunthesi

public:
    DILIS(string arr, string P_R, string P_C, int d, int m, int y) : areskia(arr), P(P_R, P_C, d, m, y) {}
    //
    //
    /*GETTERS*/
    //
    string get_name1()
    {
        return P.get_name();
    }
    //
    int get_day1()
    {
        return P.get_day();
    }
    //
    int get_month1()
    {
        return P.get_month();
    }
    //
    int get_year1()
    {
        return P.get_year();
    }
    //
    double get_weight1()
    {
        return P.get_weight();
    }
    //
    double get_calories1()
    {
        return P.get_has_calories();
    }
    //
    double get_proteins1()
    {
        return P.get_proteins();
    }
    //
    string get_id1()
    {
        return P.get_id();
    }
    //
    // YPERFORTWSH TOU TELESTH <<
    friend ostream &operator<<(ostream &out, DILIS &divil)
    {
        out << "To Onoma Tou Proiontos Einai : " << divil.get_name1() << " To Varos Tou Prointos Einai : " << divil.get_weight1() << " Oi Thermides Tou Prointos Einai : " << divil.get_calories1() << " Oi Proteines Tou Prointos Einai : " << divil.get_proteins1() << " O Kwdikos Tou Proiontos Einai : " << divil.get_id1() << " H Hmera Lhjhs Tou Prointos Einai : " << divil.get_day1() << " O Mhnas Lhjhs Tou Prointos Einai : " << divil.get_month1() << " To Etos Lhjhs Tou Prointos Einai : " << divil.get_year1() << endl;
        return out;
    }
};
//
//
//
//
template <typename T>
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
//
//
string theleis_mpro()
{
    string apantisi;
    cout << "------------------------------" << endl;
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
//
//
string epep()
{
    string monada;
    cout << "----MENU---MONADES---METRHSHS---" << endl;
    cout << "A.mg" << endl; // Miligram
    cout << "B.gr" << endl; // Gram
    cout << "C.kg" << endl; // Kilogram
    getline(cin, monada);
    while (monada != "A" && monada != "B" && monada != "C")
    {
        cout << "--------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo A EITAI B EITAI C(Oti Kai An Valeis Tha Metatrapei Se Kila)" << endl;
        getline(cin, monada);
    }
    return monada;
}
//
//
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
//
//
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
//
//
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
//
//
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
string print_add_menu()
{
    string add_m;
    cout << "--ADD--MENU--" << endl;
    cout << "1.VALE SUSTATIKA TOU PROIONTOS" << endl;
    cout << "2.EPISTROFH STO BITECHECK MENU(se periptwsh pou metanioses)" << endl;
    cout << "3.EXIT" << endl;
    getline(cin, add_m);
    while (add_m != "1" && add_m != "2" && add_m != "3")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo 1 EITE 2 (Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, add_m);
    }
    return add_m;
}
//
//
string welcome_epep()
{
    string welcome_epilogi1;
    cout << "Kalws Hrthes Sir" << endl;
    cout << "Ti Thes Na Kaneis Me To BiteCheck?" << endl;
    cout << "---WELCOME---MENU---" << endl;
    cout << "1.ADD FOOD" << endl;
    cout << "2.FOOD STOCKS AND THE CAPACITY TO PROCESS THEM" << endl;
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
//
//
int main()
{
    string welcome_epilogi, Product_Name, monada_metrhshs_varous, Product_ID, ap_1, prod, areskia;
    vector<string> v1;         // Dhlwsh Vector Gia Monadikothta Kwdikou
    vector<DILIS> VECTOROUKOS; // Dhlwsh Vector Gia Apothikeysh Twn Antikeimenwn
    int month, year, day;
    bool flag1, flag2, flag3;
    double Weight, Calories, Proteins;
    welcome_epilogi = welcome_epep();
    do
    {
        if (welcome_epilogi == "1" || prod == "1")
        {
            string ap1 = print_add_menu();
            if (ap1 == "1")
            {
                do
                {
                    cout << "------------------------------" << endl;
                    cout << "Vale Onoma Proiontos (Oti Thes)" << endl;
                    getline(cin, Product_Name);

                    cout << "------------------------------" << endl;
                    cout << "Thes Na Valeis To Varos Tou Prointos ?" << endl;
                    string ap = theleis_mpro();
                    if (ap == "N")
                    {
                        flag1 = true;
                        cout << "Dwse Varos Tou Proiontos Ypoxreotika Megalutero Tou 0" << endl;
                        cin >> Weight;
                        if (cin.fail())
                        {
                            cin.clear();
                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        }
                        Weight = vasikos_elegxos(Weight);
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                        cout << "--------------------------------" << endl;
                        cout << "Se Ti Monada Metrhshs Einai To Varos Tou Prointos?(Epilexe A eite B eite C)" << endl;
                        monada_metrhshs_varous = epep();
                        Weight = metatroph_varous(&monada_metrhshs_varous, &Weight);
                    }
                    else
                    {
                        cout << "Den Thes Na Valeis To Varos Tou Prointos" << endl;
                        cout << "------------------------------" << endl;
                        flag1 = false;
                    }

                    cout << "Thes Na Valeis Thermides Gia To Proion ?" << endl;
                    ap = theleis_mpro();
                    if (ap == "N")
                    {
                        flag2 = true;
                        cout << "Dwse Thermides Gia To Proion Ypoxreotika Megaluteres Tou 0" << endl;
                        cin >> Calories;
                        if (cin.fail())
                        {
                            cin.clear();
                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        }
                        Calories = vasikos_elegxos(Calories);
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                    else
                    {
                        cout << "Den Thes Na Valeis Tis Thermides Tou Prointos" << endl;
                        cout << "------------------------------" << endl;
                        flag2 = false;
                    }

                    cout << "Thes Na Valeis Proteines Gia To Proion ?" << endl;
                    ap = theleis_mpro();
                    if (ap == "N")
                    {
                        flag3 = true;
                        cout << "Dwse Proteines Gia To Proion Ypoxreotika Megaluteres Tou 0" << endl;
                        cin >> Proteins;
                        if (cin.fail())
                        {
                            cin.clear();
                            cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        }
                        Proteins = vasikos_elegxos(Proteins);
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                    else
                    {
                        cout << "Den Thes Na Valeis Tis Proteines Tou Prointos" << endl;
                        cout << "------------------------------" << endl;
                        flag3 = false;
                    }
                    cout << "Vale Kwdiko Arkei To Kathe Proion Na Exei Monadiko Kwdiko Prointos" << endl;
                    cout << "--------------------------------" << endl;
                    getline(cin, Product_ID);
                    if (v1.empty())
                    {
                        v1.push_back(Product_ID);
                    }
                    else
                    {
                        v1.push_back(Product_ID);
                        for (int j = 0; j < v1.size() - 1; j++)
                        {
                            for (int k = j + 1; k < v1.size(); k++)
                            {
                                while (v1[k] == v1[j])
                                {
                                    cout << "Ksanavale Kwdiko Den Einai Monadikos" << endl;
                                    cout << "--------------------------------" << endl;

                                    v1.erase(v1.begin() + k);
                                    getline(cin, Product_ID);
                                    v1.push_back(Product_ID);

                                    j = -1;
                                    break;
                                }
                            }
                        }
                    }
                    // HMEROMHNIA LHKSHS
                    cout << "Dwse Hmeromhnia Lhkshs Tou Prointos" << endl;
                    cout << "--------------------------------" << endl;
                    cout << "Dwse Mhna Lhkshs" << endl;
                    cout << "--------------------------------" << endl;
                    cin >> month;
                    if (cin.fail())
                    {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                    month = eisodos_mhna(month);

                    cout << "--------------------------------" << endl;
                    cout << "Dwse Etos Lhkshs" << endl;
                    cout << "--------------------------------" << endl;
                    cin >> year;
                    if (cin.fail())
                    {
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    }
                    year = eisodos_etos(year);

                    cout << "Dwse Mera Lhkshs" << endl;
                    cout << "--------------------------------" << endl;
                    switch (year)
                    {
                    case 2024:
                    case 2028:
                    case 2032:
                    case 2036:
                    {
                        switch (month)
                        {
                        case 2:
                            cout << "Vale Mera" << endl;
                            cout << "----------------------" << endl;
                            cin >> day;
                            if (cin.fail())
                            {
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            }
                            day = eisodos_meras2(day);
                            break;

                        case 1:
                        case 3:
                        case 5:
                        case 7:
                        case 8:
                        case 10:
                        case 12:
                            cout << "Vale Mera" << endl;
                            cout << "----------------------" << endl;
                            cin >> day;
                            if (cin.fail())
                            {
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            }
                            day = eisodos_meras1(day);
                            break;

                        default:
                            cout << "Vale Mera" << endl;
                            cout << "----------------------" << endl;
                            cin >> day;
                            if (cin.fail())
                            {
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            }
                            day = eisodos_meras3(day);
                            break;
                        }
                        break;
                    }

                    default:
                    {
                        switch (month)
                        {
                        case 2:
                            cout << "Vale Mera" << endl;
                            cout << "----------------------" << endl;
                            cin >> day;
                            if (cin.fail())
                            {
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            }
                            day = eisodos_meras4(day);
                            break;
                        case 1:
                        case 3:
                        case 5:
                        case 7:
                        case 8:
                        case 10:
                        case 12:
                            cout << "Vale Mera" << endl;
                            cout << "----------------------" << endl;
                            cin >> day;
                            if (cin.fail())
                            {
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            }
                            day = eisodos_meras1(day);
                            break;

                        default:
                            cout << "Vale Mera" << endl;
                            cout << "----------------------" << endl;
                            cin >> day;
                            if (cin.fail())
                            {
                                cin.clear();
                                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                            }
                            day = eisodos_meras3(day);
                            break;
                        }
                        break;
                    }
                    }
                    APP BK(Product_Name, Product_ID, day, month, year);
                    if (flag1 == true)
                    {
                        BK.set_weight(Weight);
                    }
                    if (flag2 == true)
                    {
                        BK.set_calories(Calories);
                    }
                    if (flag3 == true)
                    {
                        BK.set_proteins(Proteins);
                    }
                    SYSTEMTIME st;
                    GetLocalTime(&st);
                    //
                    // TWRA PREPEI NA DW AN TOU ARESEI TOU XRHSTH TO PROION
                    //
                    //
                    //
                    //
                    cout << "To Proion Pou Kataxwrhses Sou Aresei???" << endl;
                    cout << "------------------------------" << endl;
                    cout << "An Sou Aresei Vale N An Oxi Vale O" << endl;
                    cin >> areskia;
                    while (areskia != "N" && areskia != "O")
                    {
                        cout << "Den Ginetai Na Valeis Kati Diaforetiko Apo To N EITE TO O " << endl;
                        cout << "--------------------------------" << endl;
                        cout << "KSANAVALE" << endl;
                        cin >> areskia;
                    }
                    DILIS D(areskia, Product_Name, Product_ID, day, month, year); // SYNTHESH
                    //
                    VECTOROUKOS.push_back(D);
                    // APOTHIKEVW TO ANTIKEIMENO D STON VECTOROUKOS
                    //
                    //
                    //
                    //
                    //
                    //
                    cout << "--------------------------------" << endl;
                    int diafora;
                    int epomenos = st.wMonth + 1;
                    string d;
                    for (int x = VECTOROUKOS.size() - 1; x < VECTOROUKOS.size(); x++)
                    {
                        if (VECTOROUKOS[x].get_year1() != 2028 && VECTOROUKOS[x].get_year1() != 2032 && VECTOROUKOS[x].get_year1() != 2036) // PREPEI NA TO TSEKARW META
                        {
                            // To Etos Tou Proiontos Den Einai Dysekto
                            cout << "----------------------" << endl;
                            if (st.wYear == VECTOROUKOS[x].get_year1())
                            {
                                diafora = VECTOROUKOS[x].get_day1() - st.wDay;
                                if (st.wMonth == VECTOROUKOS[x].get_month1())
                                {
                                    if (diafora == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis(VALE N) 'H Thes Na To Petakseis(VALE O)?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (diafora > 2)
                                    {
                                        cout << "Ayto To Proion Einai Komple Exeis Xrono Akomh Na To Katanwlwseis " << endl;
                                    }
                                    else
                                    {
                                        // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                                        cout << "Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                }
                                else if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && VECTOROUKOS[x].get_month1() == epomenos)
                                {
                                    // Anaferomai Stous Mhnes Me 31 Meres
                                    if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Eisai Kala Broski" << endl;
                                    }
                                }
                                else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && VECTOROUKOS[x].get_month1() == epomenos)
                                {
                                    // Anaferomai Stous Mhnes Me 30 Meres
                                    if (st.wDay == 29 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Eisai Kala Brrrr" << endl;
                                    }
                                }
                                else if ((st.wMonth == 2) && VECTOROUKOS[x].get_month1() == epomenos)
                                {
                                    // ARA TO ETOS DEN EINAI DISEKTO
                                    if (st.wDay == 27 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 28 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 28 && VECTOROUKOS[x].get_day1() == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Eisai Kala Loski" << endl;
                                    }
                                }
                                else
                                {
                                    cout << "Den Eisai Kample Mprokoloko" << endl;
                                }
                            }
                            else if (st.wYear > VECTOROUKOS[x].get_year1())
                            {
                                cout << "Mpro Exei Lhksei Thes Na To Krathseis?" << endl;
                                string ch = theleis_mpro();
                                if (ch == "O")
                                {
                                    VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                    x--;
                                }
                            }
                            else if (VECTOROUKOS[x].get_year1() == st.wYear + 1)
                            {
                                if ((st.wMonth == 12) && VECTOROUKOS[x].get_month1() == 1)
                                {
                                    if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Eisai Kala Loco" << endl;
                                    }
                                }
                                else
                                {
                                    cout << "Eisai Kala" << endl;
                                }
                            }
                            else if (VECTOROUKOS[x].get_year1() > st.wYear + 1)
                            {
                                cout << "Mplant Eisai Polu Komple" << endl;
                            }
                        }
                        else
                        {
                            cout << "Den Exei Erthei Akomh To Etos Lhjhs Tou Proiontos Eisai Kala Alani" << endl;
                            cout << "-------------------------" << endl;
                            if (st.wYear == VECTOROUKOS[x].get_year1())
                            {
                                diafora = VECTOROUKOS[x].get_day1() - st.wDay;
                                if (st.wMonth == VECTOROUKOS[x].get_month1())
                                {
                                    if (diafora == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (diafora > 2)
                                    {
                                        cout << "Ayto To Proion Einai Komple Exeis Xrono Akomh Na To Katanwlwseis " << endl;
                                    }
                                    else
                                    {
                                        // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                                        cout << "Exei Lhksei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                }
                                else
                                {
                                    if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && VECTOROUKOS[x].get_month1() == epomenos)
                                    {
                                        // Anaferomai Stous Mhnes Me 31 Meres
                                        if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 1)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 1)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 2)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else
                                        {
                                            cout << "Eisai Kala" << endl;
                                        }
                                    }
                                    else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && VECTOROUKOS[x].get_month1() == epomenos)
                                    {
                                        // Anaferomai Stous Mhnes Me 30 Meres
                                        if (st.wDay == 29 && VECTOROUKOS[x].get_day1() == 1)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 1)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 2)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else
                                        {
                                            cout << "Eisai Kala" << endl;
                                        }
                                    }
                                    else if ((st.wMonth == 2) && VECTOROUKOS[x].get_month1() == epomenos)
                                    {
                                        if (st.wDay == 28 && VECTOROUKOS[x].get_day1() == 1)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else if (st.wDay == 29 && VECTOROUKOS[x].get_day1() == 1)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else if (st.wDay == 29 && VECTOROUKOS[x].get_day1() == 2)
                                        {
                                            cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                            string ch = theleis_mpro();
                                            if (ch == "O")
                                            {
                                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                                x--;
                                            }
                                        }
                                        else
                                        {
                                            cout << "Eisai Kala" << endl;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Eisai Kample Mprokoloko" << endl;
                                    }
                                }
                            }
                            else if (st.wYear > VECTOROUKOS[x].get_year1())
                            {
                                cout << "Mpro Exei Lhksei Thes Na To Krathseis?" << endl;
                                string ch = theleis_mpro();
                                if (ch == "O")
                                {
                                    VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                    x--;
                                }
                            }
                            else if (VECTOROUKOS[x].get_year1() == st.wYear + 1)
                            {
                                if ((st.wMonth == 12) && VECTOROUKOS[x].get_month1() == 1)
                                {
                                    if (st.wDay == 30 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 1)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day1() == 2)
                                    {
                                        cout << "Mpratani Mou Lhgei Thes Na To Krathseis?" << endl;
                                        string ch = theleis_mpro();
                                        if (ch == "O")
                                        {
                                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                            x--;
                                        }
                                    }
                                    else
                                    {
                                        cout << "Eisai Kala Loco" << endl;
                                    }
                                }
                                else
                                {
                                    cout << "Eisai Kala" << endl;
                                }
                            }
                            else if (VECTOROUKOS[x].get_year1() > st.wYear + 1)
                            {
                                cout << "Mplant Eisai Polu Komple" << endl;
                            }
                        }
                    }
                    //
                    //
                    //
                    //
                    cout << "-------------------------" << endl;
                    cout << "Thes Na Kataxwrhseis Kai allo proion???" << endl;
                    ap_1 = theleis_mpro();
                } while (ap_1 == "N");
                cout << "----------------------" << endl;
                prod = welcome_epep();
                welcome_epilogi = prod;
                // THELW NA DW THN KATASTASH TOY VECTOR
                // KAI META THA TO SVISW
            }
            else if (ap1 == "2")
            {
                prod = welcome_epep();
                welcome_epilogi = prod;
            }
            else
            {
                cout << "Fevgw Apo To Programma Sir" << endl;
                return 0;
            }
            for (auto x : VECTOROUKOS)
            {
                cout << x << endl;
            } //
            //
        }
        else if (welcome_epilogi == "2" || prod == "2")
        {
            cout << "Wste Thes Na Deis Ti Exeis Apothikefsei San Faghto ?" << endl;
            break; // PROSORINA
        }
        else
        {
            cout << "Fevgw Apo To Programma Sir" << endl;
            return 0;
        }
    } while (welcome_epilogi == "1" || welcome_epilogi == "2");
    return 0;
}
