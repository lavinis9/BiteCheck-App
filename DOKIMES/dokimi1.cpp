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
    int day, month, year;

public:
    APP(string Product_Name, string Product_ID, double Weight, double Calories, double Proteins, int day, int month, int year)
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
    string favourite; // prosdiorizei thn epilogh tou xrhsth pio sugkekrimena ti thelei na emfanisei apo to menou twn prointwn
    APP P;            // Sunthesi

public:
    DILIS(string arr, string P_R, string P_C, double weig, double cal, double prtns, int d, int m, int y) : favourite(arr), P(P_R, P_C, weig, cal, prtns, d, m, y) {}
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
        return P.get_calories();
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
        out << "To Onoma Tou Proiontos Einai : " << divil.get_name1() << " To Varos Tou Prointos Einai : " << divil.get_weight1() << " Kila " << " Oi Thermides Tou Prointos Einai : " << divil.get_calories1() << " Oi Proteines Tou Prointos Einai : " << divil.get_proteins1() << " O Kwdikos Tou Proiontos Einai : " << divil.get_id1() << " H Hmera Lhjhs Tou Prointos Einai : " << divil.get_day1() << " O Mhnas Lhjhs Tou Prointos Einai : " << divil.get_month1() << " To Etos Lhjhs Tou Prointos Einai : " << divil.get_year1() << endl;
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
    getline(cin, add_m);
    while (add_m != "1" && add_m != "2")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo 1 EITE 2(Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, add_m);
    }
    return add_m;
}
//
//
string print_saved_menu()
{
    string saved_m;
    cout << "--SAVE--AND--EDIT--MENU--" << endl;
    cout << "1.KATAXWRHMENA FAGHTA" << endl;
    cout << "2.EPISTROFH STO BITECHEK MENU " << endl;
    getline(cin, saved_m);
    while (saved_m != "1" && saved_m != "2")
    {
        cout << "------------------------------" << endl;
        cout << "Den ginetai na valeis kati allo pera apo 1 EITE 2 (Opoiadipote allh epilogh prepei na thn ksanadwseis)" << endl;
        getline(cin, saved_m);
    }
    return saved_m;
}
//
//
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
//
//
int main()
{
    // WINDOWS API
    SYSTEMTIME st;
    GetLocalTime(&st);
    int diafora;
    int epomenos = st.wMonth + 1;
    string d;
    string welcome_epilogi, Product_Name, monada_metrhshs_varous, Product_ID, ap_1, prod, favourite;
    vector<string> v1;         // Dhlwsh Vector Gia Monadikothta Kwdikou
    vector<DILIS> VECTOROUKOS; // Dhlwsh Vector Gia Apothikeysh Twn Antikeimenwn
    int month, year, day;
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
                        Weight = 0;
                    }

                    cout << "Thes Na Valeis Thermides Gia To Proion ?" << endl;
                    ap = theleis_mpro();
                    if (ap == "N")
                    {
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
                        Calories = 0;
                    }

                    cout << "Thes Na Valeis Proteines Gia To Proion ?" << endl;
                    ap = theleis_mpro();
                    if (ap == "N")
                    {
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
                        Proteins = 0;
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
                    //
                    //
                    //
                    //
                    //
                    APP BK(Product_Name, Product_ID, Weight, Calories, Proteins, day, month, year);
                    //
                    // TWRA PREPEI NA DW AN TOU ARESEI TOU XRHSTH TO PROION
                    //
                    //
                    //
                    //
                    cout << "To Proion Pou Kataxwrhses To Thewreis Agaphmeno???" << endl;
                    cout << "------------------------------" << endl;
                    cout << "An Nai Vale N An Oxi Vale O" << endl;
                    cin >> favourite;
                    while (favourite != "N" && favourite != "O")
                    {
                        cout << "Den Ginetai Na Valeis Kati Diaforetiko Apo To N EITE TO O KSANAVALE" << endl;
                        cout << "-------------------------" << endl;
                        cin >> favourite;
                    }
                    DILIS D(favourite, Product_Name, Product_ID, Weight, Calories, Proteins, day, month, year); // SYNTHESH
                    //
                    VECTOROUKOS.push_back(D);
                    cout << "-------------------------" << endl;
                    cout << "Thes Na Apothikefseis Afto To Proion?" << endl;
                    cout << "-------------------------" << endl;
                    cout << "Kai Na Mporeis Na To Deis 'H Na To Epeksergasteis?" << endl;
                    ap = theleis_mpro();
                    if (ap == "N")
                    {
                        ofstream Myfile("BiteCheck.txt"); // DIHMIOURGW TO ARXEIO
                        for (int w = 0; w < VECTOROUKOS.size(); w++)
                        {
                            Myfile << VECTOROUKOS[w] << endl; // Eisagw Ta Prointa Sto Txt Arxeio Pou Eftiaxa
                        }
                    }
                    else
                    {
                        cout << "-------------------------" << endl;
                        cout << "Ntaxei Sir Afou Den Thes Na To Apothikefseis" << endl;
                    }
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
            else
            {
                prod = welcome_epep();
                welcome_epilogi = prod;
            }
        }
        //
        // AFHNW LIGO THN DEFTERH LEITOURGIA MEXRI NA DIORTHOSW THN 1H KAI THN 3H
        else if (welcome_epilogi == "2" || prod == "2")
        {
            string ap2 = print_saved_menu();
            if (ap2 == "1")
            {
                cout << "----------------------" << endl;
                cout << "Wste Thes Na Deis Ti Exeis Apothikefsei San Faghto Kai Na To Epeksergasteis?" << endl;
                //
                //
                FILE *fp;                          // FTIAXNW DEIKTH TSOULOS STYLE
                fp = fopen("BiteCheck.txt", "r+"); // KANW ANAFOROPOIHSH KAI META TOU LEW OTI THELW KAI NA TO DIAVAZW KAI NA TO EPEKSERGAZOMAI
                if (fp == NULL)
                {
                    cout << "----------------------" << endl;
                    cout << "Den Exeis Apothikefsei Kati Re Aderfe" << endl;
                    cout << "----------------------" << endl;
                    cout << "Kane Add Kati Kai Apothikefse Kati Re Mlka Gia Na Exei Nohma H Leitourgia Afth" << endl;
                    cout << "----------------------" << endl;
                    prod = welcome_epep();
                    welcome_epilogi = prod;
                }
                else
                {
                    cout << "----------------------" << endl;
                    cout << "Pame Na Doume Ti Apothikefses Sir Kai Na Epeksergastoume An Thes Kati" << endl;
                    cout << "----------------------" << endl;
                }
            }
            //
            //
            else
            {
                // KSANAPAW STO ARXIKO MENU GIA TUXON ALLH EPILOGH
                prod = welcome_epep();
                welcome_epilogi = prod;
            }
        }
        // KOMPLE TO 3
        else
        {
            cout << "Fevgw Apo To Programma Sir" << endl;
            return 0;
        }
    } while (welcome_epilogi == "1" || welcome_epilogi == "2");
    return 0;
}
