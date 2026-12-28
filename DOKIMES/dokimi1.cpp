#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <windows.h>
#include <iomanip>
#include <map>
//
//
using namespace std;
//
//
class APP
{
private:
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
    //
    //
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
    //
    string get_favourite1()
    {
        return favourite;
    }
    //
    //
    friend ostream &operator<<(ostream &out, DILIS &divil)
    {
        out << "-------STOIXEIA--------" << endl;
        out << "Onoma Proiontos  : " << divil.get_name1() << endl;
        cout << "--------------------" << endl;
        out << "Varos : " << divil.get_weight1() << " Kila" << endl;
        cout << "--------------------" << endl;
        out << "Thermides : " << divil.get_calories1() << endl;
        cout << "--------------------" << endl;
        out << "Proteines : " << divil.get_proteins1() << endl;
        cout << "--------------------" << endl;
        out << "Kwdikos Proiontos : " << divil.get_id1() << endl;
        cout << "--------------------" << endl;
        out << "Hmeromhnia Lhjhs : " << divil.get_day1() << "/" << divil.get_month1() << "/" << divil.get_year1() << endl;
        cout << "--------------------" << endl;
        out << "Favourite : " << divil.favourite << endl;
        cout << "--------------------" << endl;
        return out;
    }
};
//
//
//
//
template <typename T>
T vasikos_elegxos(T& vasikos)
{
    while (cin.fail() || vasikos <= 0)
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
//
//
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
//
//
int main()
{
    // WINDOWS API
    SYSTEMTIME st;
    GetLocalTime(&st);
    int diafora;
    int epomenos = st.wMonth + 1;
    bool flag1;
    string d;
    string welcome_epilogi, Product_Name, monada_metrhshs_varous, Product_ID, ap_1, prod, favourite, prod2;
    vector<string> v1;                      // DHLWNW TO VECTOR GIA MONADIKOTHTA KWDIKOU
    map<string, DILIS> Pappiros_Aithiopias; // DHLWNW TO MAP
    int month, year, day;
    double Weight, Calories, Proteins;
    string ypoleitourgeia1;
    string checkcode;
    string editapa;
    double newwheight;
    double newcalories;
    double newproteins;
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
                    //
                    cout << "-------------------------" << endl;
                    cout << "Thes Na Apothikefseis Afto To Proion?" << endl;
                    cout << "-------------------------" << endl;
                    cout << "Kai Na Mporeis Na To Deis 'H Na To Epeksergasteis?" << endl;
                    ap = theleis_mpro();
                    if (ap == "N")
                    {
                        Pappiros_Aithiopias.insert({D.get_id1(), D}); // SYMFWNA ME TON KWDIKO TOU PROINTOS POY TSEKARW APO PRIN OTI EINAI MONADIKOS ARA SYMFWNA ME TO ID TOU KATHE ANTIKEIMENOU PAW KAI APOTHIKEVW TO ANTIKEIMENO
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
            do
            {
                if (ap2 == "1")
                {
                    cout << "----------------------" << endl;
                    cout << "Wste Thes Na Deis Ti Exeis Apothikefsei San Faghto Kai Na To Epeksergasteis?(Mh Agaphmeno)" << endl;
                    if (Pappiros_Aithiopias.empty()) // ELEGXW AN EINAI ADEIO TO MAP ARA THN PERIPTWSH POU DEN EXW APOTHIKEFSEI KATI KAI TON STELNW KSANA STO ARXIKO MENU
                    {
                        cout << "Mpro Den Exeis Apothikefsei Kati" << endl;
                        prod = welcome_epep(); // KSANASTELNW STO BITECHEK MENU TON XRHSTH
                        welcome_epilogi = prod;
                        break;
                    }
                    else // EINAI H PERIPTOSH POU TO MAP MOY EXEI TOULAXISTON ENA PROION APOTHIKEVMENO
                    {
                        ypoleitourgeia1 = print_epeksergasias_menu();
                        bool vrethike_mh_agaphmeno = false;
                        for (auto &it : Pappiros_Aithiopias)
                        // PREPEI NA DIATREKSW TO MAP KAI NA TSEKARW AN YPARXEI ANTIKEIMENO(PRAKTIKA PROION POU EINAI APLA KATAXWRHMENO KAI OXI AGAPHMENO)
                        {
                            if (it.second.get_favourite1() == "O")
                            {
                                vrethike_mh_agaphmeno = true;
                                // VRHKA MH AGAPHMENO PROION KAI TOU DINW TIS YPOLEITOURGIES THS LEITOURGIAS 2
                                switch (ypoleitourgeia1[0])
                                {
                                case '1':
                                {
                                    if (it.second.get_year1() != 2028 && it.second.get_year1() != 2032 && it.second.get_year1() != 2036) // PREPEI NA TO TSEKARW META
                                    {
                                        if (st.wYear == it.second.get_year1())
                                        {
                                            diafora = it.second.get_day1() - st.wDay;
                                            if (st.wMonth == it.second.get_month1())
                                            {
                                                if (diafora == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " lhgei se 2 meres! Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (diafora > 2)
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                                                    cout << "PROSOXH: H lhksh tou proiontos " << it.second.get_name1() << " einai poly konta h mporei na exei hdh erthei. " << "Elegxe thn hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && it.second.get_month1() == epomenos)
                                            {
                                                // Anaferomai Stous Mhnes Me 31 Meres
                                                if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && it.second.get_month1() == epomenos)
                                            {
                                                // Anaferomai Stous Mhnes Me 30 Meres
                                                if (st.wDay == 29 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 30 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else if ((st.wMonth == 2) && it.second.get_month1() == epomenos)
                                            {
                                                // ARA TO ETOS DEN EINAI DISEKTO
                                                if (st.wDay == 27 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 28 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 28 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                            }
                                        }
                                        else if (st.wYear > it.second.get_year1())
                                        {
                                            cout << "TO PROION " << it.second.get_name1() << " EXEI LHXEI SE PROHGoumeno ETOS. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                        else if (it.second.get_year1() == st.wYear + 1)
                                        {
                                            if ((st.wMonth == 12) && it.second.get_month1() == 1)
                                            {
                                                if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                            }
                                        }
                                        else if (it.second.get_year1() > st.wYear + 1)
                                        {
                                            cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                    }
                                    else
                                    {
                                        cout << "H lhksh tou proiontos " << it.second.get_name1() << " einai se mellontiko etos. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        if (st.wYear == it.second.get_year1())
                                        {
                                            diafora = it.second.get_day1() - st.wDay;
                                            if (st.wMonth == it.second.get_month1())
                                            {
                                                if (diafora == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " lhgei se 2 meres! Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (diafora > 2)
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                                                    cout << "PROSOXH: H lhksh tou proiontos " << it.second.get_name1() << " einai poly konta h mporei na exei hdh erthei. " << "Elegxe thn hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && it.second.get_month1() == epomenos)
                                                {
                                                    // Anaferomai Stous Mhnes Me 31 Meres
                                                    if (st.wDay == 30 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else
                                                    {
                                                        cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                }
                                                else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && it.second.get_month1() == epomenos)
                                                {
                                                    // Anaferomai Stous Mhnes Me 30 Meres "
                                                    if (st.wDay == 29 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 30 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 30 && it.second.get_day1() == 2)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else
                                                    {
                                                        cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                }
                                                else if ((st.wMonth == 2) && it.second.get_month1() == epomenos)
                                                {
                                                    if (st.wDay == 28 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 29 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 29 && it.second.get_day1() == 2)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else
                                                    {
                                                        cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                        }
                                        else if (st.wYear > it.second.get_year1())
                                        {
                                            cout << "TO PROION " << it.second.get_name1() << " EXEI LHXEI SE PROHGoumeno ETOS. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                        else if (it.second.get_year1() == st.wYear + 1)
                                        {
                                            if ((st.wMonth == 12) && it.second.get_month1() == 1)
                                            {
                                                if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                            }
                                        }
                                        else if (it.second.get_year1() > st.wYear + 1)
                                        {
                                            cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                    }
                                    break;
                                }
                                case '2':
                                {
                                    cout << "--ONOMA PROIONTOS--: " << it.second.get_name1() << endl;
                                    cout << "----------------------" << endl;
                                    cout << "--KWDIKOS PROIONTOS--: " << it.second.get_id1() << endl;
                                    cout << "----------------------" << endl;
                                    break;
                                }
                                }
                            }
                        }
                        if (!vrethike_mh_agaphmeno)
                        {
                            cout << "Afou Den Einai Agaphmeno Proion Gia Esena Prepei Na Pathseis 2 Sto Saved-Menu" << endl;
                            prod2 = print_saved_menu();
                            ap2 = prod2;
                        }
                        if (ypoleitourgeia1 == "3")
                        {
                            // EMFANIZEI SUGKEKRIMENO PROION
                            cout << "----------------------" << endl;
                            cout << "Dwse Ton Kwdiko Prointos Apo To Proion Pou Thes Na Emfaniseis" << endl;
                            cout << "----------------------" << endl;
                            getline(cin, checkcode);             // DINETAI O KWDIKOS
                            for (auto &it : Pappiros_Aithiopias) // PAEI PSAXNEI MESA STO MAP AN TO KEY EINAI IDIO ME AFTO POU EDWSE O XRHSTHS
                            {
                                if (checkcode == it.first)
                                {
                                    flag1 = true;
                                    cout << "To Proion Vrethike " << endl;
                                    cout << "------------------" << endl;
                                    cout << it.second << endl;
                                    cout << "------------------" << endl;
                                }
                                else
                                {
                                    flag1 = false;
                                }
                            }
                            if (flag1 == false)
                            {
                                cout << "Oupsi Me Sugxwreite!To Proion Me Ton Kwdiko Pou Kataxwrhses Den Vrethike Pote " << endl;
                                cout << "------------------" << endl;
                                cout << "Ara Den Mporw Na Emfanisw To Proion Pou Theleis" << endl;
                            }
                        }
                        //
                        //
                        if (ypoleitourgeia1 == "4")
                        {
                            // DIAGRAFEI TO PROION POU THELEI O XRHSTHS
                            cout << "----------------------" << endl;
                            cout << "Dwse Ton Kwdiko Prointos Apo To Proion Pou Thes Na Diagrapseis" << endl;
                            cout << "----------------------" << endl;
                            getline(cin, checkcode);             // DINETAI O KWDIKOS
                            for (auto &it : Pappiros_Aithiopias) // PAEI PSAXNEI MESA STO MAP AN TO KEY EINAI IDIO ME AFTO POU EDWSE O XRHSTHS
                            {
                                if (checkcode == it.first)
                                {
                                    flag1 = true;
                                    cout << "To Proion Vrethike Kai To Diagrafw" << endl;
                                    Pappiros_Aithiopias.erase(it.first);
                                    for (int k = 0; k < v1.size(); k++)
                                    {
                                        if (v1[k] == checkcode)
                                        {
                                            v1.erase(v1.begin() + k);
                                            break;
                                        }
                                    }
                                    ypoleitourgeia1 = print_epeksergasias_menu();
                                    break;
                                }
                                else
                                {
                                    flag1 = false;
                                }
                            }
                            if (flag1 == false)
                            {
                                cout << "Oupsi Me Sugxwreite!To Proion Me Ton Kwdiko Pou Kataxwrhses Den Vrethike Pote " << endl;
                                cout << "------------------" << endl;
                                cout << "Ara Den Mporw Na Diagrapsw To Proion Pou Theleis" << endl;
                            }
                        }
                        if (ypoleitourgeia1 == "5")
                        {
                            cout << "----------------------" << endl;
                            cout << "Dwse Ton Kwdiko Prointos Apo To Proion Pou Thes Na Peirakseis" << endl;
                            cout << "----------------------" << endl;
                            getline(cin, checkcode);
                            for (auto &it : Pappiros_Aithiopias) // PAEI PSAXNEI MESA STO MAP AN TO KEY EINAI IDIO ME AFTO POU EDWSE O XRHSTHS
                            {
                                if (checkcode == it.first)
                                {
                                    flag1 = true;
                                    cout << "To Proion Vrethike Kai Se Rwtaw" << endl;
                                    editapa = print_oficial_edit_menu();
                                    switch (editapa[0])
                                    {
                                    case '1':
                                    {
                                        cout << "Dwse Neo Varos" << endl;
                                        cin >> newwheight;
                                        newwheight = vasikos_elegxos(newwheight);
                                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                                        it.second = DILIS(
                                            it.second.get_favourite1(),
                                            it.second.get_name1(),
                                            it.second.get_id1(),
                                            newwheight,
                                            it.second.get_calories1(),
                                            it.second.get_proteins1(),
                                            it.second.get_day1(),
                                            it.second.get_month1(),
                                            it.second.get_year1());
                                        break;
                                    }
                                    case '2':
                                    {
                                        cout << "Dwse Nees Thermides" << endl;
                                        cin >> newcalories;
                                        newcalories = vasikos_elegxos(newcalories);
                                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                                        it.second = DILIS(
                                            it.second.get_favourite1(),
                                            it.second.get_name1(),
                                            it.second.get_id1(),
                                            it.second.get_weight1(),
                                            newcalories,
                                            it.second.get_proteins1(),
                                            it.second.get_day1(),
                                            it.second.get_month1(),
                                            it.second.get_year1());
                                        break;
                                    }
                                    case '3':
                                    {
                                        cout << "Dwse Nees Proteines" << endl;
                                        cin >> newproteins;
                                        newproteins = vasikos_elegxos(newproteins);
                                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                                        it.second = DILIS(
                                            it.second.get_favourite1(),
                                            it.second.get_name1(),
                                            it.second.get_id1(),
                                            it.second.get_weight1(),
                                            it.second.get_calories1(),
                                            newproteins,
                                            it.second.get_day1(),
                                            it.second.get_month1(),
                                            it.second.get_year1());
                                        break;
                                    }
                                    default:
                                    {
                                        break;
                                    }
                                    }
                                    ypoleitourgeia1 = print_epeksergasias_menu();
                                    break;
                                }
                                else
                                {
                                    flag1 = false;
                                }
                            }
                            if (flag1 == false)
                            {
                                cout << "Oupsi Me Sugxwreite!To Proion Me Ton Kwdiko Pou Kataxwrhses Den Vrethike Pote " << endl;
                                cout << "------------------" << endl;
                                cout << "Ara Den Mporw Na Diagrapsw To Proion Pou Theleis" << endl;
                            }
                        }
                        //
                        //
                        //
                        //
                        if (ypoleitourgeia1 == "6")
                        {
                            prod = welcome_epep(); // KSANASTELNW STO BITECHEK MENU TON XRHSTH
                            welcome_epilogi = prod;
                            break;
                        }
                    }
                }
                //
                //
                //
                //
                else if (ap2 == "2")
                {
                    cout << "----------------------" << endl;
                    cout << "Wste Thes Na Deis Ti Exeis Apothikefsei San Faghto Kai Na To Epeksergasteis?(Agaphmeno)" << endl;
                    if (Pappiros_Aithiopias.empty()) // ELEGXW AN EINAI ADEIO TO MAP ARA THN PERIPTWSH POU DEN EXW APOTHIKEFSEI KATI KAI TON STELNW KSANA STO ARXIKO MENU
                    {
                        cout << "Mpro Den Exeis Apothikefsei Kati" << endl;
                        prod = welcome_epep(); // KSANASTELNW STO BITECHEK MENU TON XRHSTH
                        welcome_epilogi = prod;
                        break;
                    }
                    else // EINAI H PERIPTOSH POU TO MAP MOY EXEI TOULAXISTON ENA PROION APOTHIKEVMENO
                    {
                        ypoleitourgeia1 = print_epeksergasias_menu();
                        bool vrethike_agaphmeno = false;
                        for (auto &it : Pappiros_Aithiopias)
                        // PREPEI NA DIATREKSW TO MAP KAI NA TSEKARW AN YPARXEI ANTIKEIMENO(PRAKTIKA PROION POU EINAI APLA KATAXWRHMENO KAI OXI AGAPHMENO)
                        {
                            if (it.second.get_favourite1() == "N")
                            {
                                vrethike_agaphmeno = true;
                                // VRHKA MH AGAPHMENO PROION KAI TOU DINW TIS YPOLEITOURGIES THS LEITOURGIAS 2
                                switch (ypoleitourgeia1[0])
                                {
                                case '1':
                                {
                                    if (it.second.get_year1() != 2028 && it.second.get_year1() != 2032 && it.second.get_year1() != 2036) // PREPEI NA TO TSEKARW META
                                    {
                                        if (st.wYear == it.second.get_year1())
                                        {
                                            diafora = it.second.get_day1() - st.wDay;
                                            if (st.wMonth == it.second.get_month1())
                                            {
                                                if (diafora == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " lhgei se 2 meres! Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (diafora > 2)
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                                                    cout << "PROSOXH: H lhksh tou proiontos " << it.second.get_name1() << " einai poly konta h mporei na exei hdh erthei. " << "Elegxe thn hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && it.second.get_month1() == epomenos)
                                            {
                                                // Anaferomai Stous Mhnes Me 31 Meres
                                                if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && it.second.get_month1() == epomenos)
                                            {
                                                // Anaferomai Stous Mhnes Me 30 Meres
                                                if (st.wDay == 29 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 30 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else if ((st.wMonth == 2) && it.second.get_month1() == epomenos)
                                            {
                                                // ARA TO ETOS DEN EINAI DISEKTO
                                                if (st.wDay == 27 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 28 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 28 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                            }
                                        }
                                        else if (st.wYear > it.second.get_year1())
                                        {
                                            cout << "TO PROION " << it.second.get_name1() << " EXEI LHXEI SE PROHGoumeno ETOS. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                        else if (it.second.get_year1() == st.wYear + 1)
                                        {
                                            if ((st.wMonth == 12) && it.second.get_month1() == 1)
                                            {
                                                if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                            }
                                        }
                                        else if (it.second.get_year1() > st.wYear + 1)
                                        {
                                            cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                    }
                                    else
                                    {
                                        cout << "H lhksh tou proiontos " << it.second.get_name1() << " einai se mellontiko etos. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        if (st.wYear == it.second.get_year1())
                                        {
                                            diafora = it.second.get_day1() - st.wDay;
                                            if (st.wMonth == it.second.get_month1())
                                            {
                                                if (diafora == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " lhgei se 2 meres! Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (diafora > 2)
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                                                    cout << "PROSOXH: H lhksh tou proiontos " << it.second.get_name1() << " einai poly konta h mporei na exei hdh erthei. " << "Elegxe thn hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && it.second.get_month1() == epomenos)
                                                {
                                                    // Anaferomai Stous Mhnes Me 31 Meres
                                                    if (st.wDay == 30 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else
                                                    {
                                                        cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                }
                                                else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && it.second.get_month1() == epomenos)
                                                {
                                                    // Anaferomai Stous Mhnes Me 30 Meres "
                                                    if (st.wDay == 29 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 30 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 30 && it.second.get_day1() == 2)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else
                                                    {
                                                        cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                }
                                                else if ((st.wMonth == 2) && it.second.get_month1() == epomenos)
                                                {
                                                    if (st.wDay == 28 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 29 && it.second.get_day1() == 1)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else if (st.wDay == 29 && it.second.get_day1() == 2)
                                                    {
                                                        cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                    else
                                                    {
                                                        cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                    }
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                        }
                                        else if (st.wYear > it.second.get_year1())
                                        {
                                            cout << "TO PROION " << it.second.get_name1() << " EXEI LHXEI SE PROHGoumeno ETOS. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                        else if (it.second.get_year1() == st.wYear + 1)
                                        {
                                            if ((st.wMonth == 12) && it.second.get_month1() == 1)
                                            {
                                                if (st.wDay == 30 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 1)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else if (st.wDay == 31 && it.second.get_day1() == 2)
                                                {
                                                    cout << "PROSOXH: To proion " << it.second.get_name1() << " plhsiazei sthn hmeromhnia lhkshs! Hmeromhnia: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                                else
                                                {
                                                    cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                                }
                                            }
                                            else
                                            {
                                                cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                            }
                                        }
                                        else if (it.second.get_year1() > st.wYear + 1)
                                        {
                                            cout << "To proion " << it.second.get_name1() << " den plhsiazei akomh sthn lhksh. Hmeromhnia lhkshs: " << it.second.get_day1() << "/" << it.second.get_month1() << "/" << it.second.get_year1() << endl;
                                        }
                                    }
                                    break;
                                }
                                case '2':
                                {
                                    cout << "--ONOMA PROIONTOS--: " << it.second.get_name1() << endl;
                                    cout << "----------------------" << endl;
                                    cout << "--KWDIKOS PROIONTOS--: " << it.second.get_id1() << endl;
                                    cout << "----------------------" << endl;
                                    break;
                                }
                                }
                            }
                        }
                        if (!vrethike_agaphmeno)
                        {
                            cout << "Afou Den Einai Agaphmeno Proion Gia Esena Prepei Na Pathseis 1 Sto Saved-Menu" << endl;
                            prod2 = print_saved_menu();
                            ap2 = prod2;
                        }
                        if (ypoleitourgeia1 == "3")
                        {
                            // EMFANIZEI SUGKEKRIMENO PROION
                            cout << "----------------------" << endl;
                            cout << "Dwse Ton Kwdiko Prointos Apo To Proion Pou Thes Na Emfaniseis" << endl;
                            cout << "----------------------" << endl;
                            getline(cin, checkcode);             // DINETAI O KWDIKOS
                            for (auto &it : Pappiros_Aithiopias) // PAEI PSAXNEI MESA STO MAP AN TO KEY EINAI IDIO ME AFTO POU EDWSE O XRHSTHS
                            {
                                if (checkcode == it.first)
                                {
                                    flag1 = true;
                                    cout << "To Proion Vrethike " << endl;
                                    cout << "------------------" << endl;
                                    cout << it.second << endl;
                                    cout << "------------------" << endl;
                                }
                                else
                                {
                                    flag1 = false;
                                }
                            }
                            if (flag1 == false)
                            {
                                cout << "Oupsi Me Sugxwreite!To Proion Me Ton Kwdiko Pou Kataxwrhses Den Vrethike Pote " << endl;
                                cout << "------------------" << endl;
                                cout << "Ara Den Mporw Na Emfanisw To Proion Pou Theleis" << endl;
                            }
                        }
                        //
                        //
                        if (ypoleitourgeia1 == "4")
                        {
                            // DIAGRAFEI TO PROION POU THELEI O XRHSTHS
                            cout << "----------------------" << endl;
                            cout << "Dwse Ton Kwdiko Prointos Apo To Proion Pou Thes Na Diagrapseis" << endl;
                            cout << "----------------------" << endl;
                            getline(cin, checkcode);             // DINETAI O KWDIKOS
                            for (auto &it : Pappiros_Aithiopias) // PAEI PSAXNEI MESA STO MAP AN TO KEY EINAI IDIO ME AFTO POU EDWSE O XRHSTHS
                            {
                                if (checkcode == it.first)
                                {
                                    flag1 = true;
                                    cout << "To Proion Vrethike Kai To Diagrafw" << endl;
                                    Pappiros_Aithiopias.erase(it.first);
                                    for (int k = 0; k < v1.size(); k++)
                                    {
                                        if (v1[k] == checkcode)
                                        {
                                            v1.erase(v1.begin() + k);
                                            break;
                                        }
                                    }
                                    ypoleitourgeia1 = print_epeksergasias_menu();
                                    break;
                                }
                                else
                                {
                                    flag1 = false;
                                }
                            }
                            if (flag1 == false)
                            {
                                cout << "Oupsi Me Sugxwreite!To Proion Me Ton Kwdiko Pou Kataxwrhses Den Vrethike Pote " << endl;
                                cout << "------------------" << endl;
                                cout << "Ara Den Mporw Na Diagrapsw To Proion Pou Theleis" << endl;
                            }
                        }
                        if (ypoleitourgeia1 == "5")
                        {
                            cout << "----------------------" << endl;
                            cout << "Dwse Ton Kwdiko Prointos Apo To Proion Pou Thes Na Peirakseis" << endl;
                            cout << "----------------------" << endl;
                            getline(cin, checkcode);
                            for (auto &it : Pappiros_Aithiopias) // PAEI PSAXNEI MESA STO MAP AN TO KEY EINAI IDIO ME AFTO POU EDWSE O XRHSTHS
                            {
                                if (checkcode == it.first)
                                {
                                    flag1 = true;
                                    cout << "To Proion Vrethike Kai Se Rwtaw" << endl;
                                    editapa = print_oficial_edit_menu();
                                    switch (editapa[0])
                                    {
                                    case '1':
                                    {
                                        cout << "Dwse Neo Varos" << endl;
                                        cin >> newwheight;
                                        newwheight = vasikos_elegxos(newwheight);
                                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                                        it.second = DILIS(
                                            it.second.get_favourite1(),
                                            it.second.get_name1(),
                                            it.second.get_id1(),
                                            newwheight,
                                            it.second.get_calories1(),
                                            it.second.get_proteins1(),
                                            it.second.get_day1(),
                                            it.second.get_month1(),
                                            it.second.get_year1());
                                        break;
                                    }
                                    case '2':
                                    {
                                        cout << "Dwse Nees Thermides" << endl;
                                        cin >> newcalories;
                                        newcalories = vasikos_elegxos(newcalories);
                                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                                        it.second = DILIS(
                                            it.second.get_favourite1(),
                                            it.second.get_name1(),
                                            it.second.get_id1(),
                                            it.second.get_weight1(),
                                            newcalories,
                                            it.second.get_proteins1(),
                                            it.second.get_day1(),
                                            it.second.get_month1(),
                                            it.second.get_year1());
                                        break;
                                    }
                                    case '3':
                                    {
                                        cout << "Dwse Nees Proteines" << endl;
                                        cin >> newproteins;
                                        newproteins = vasikos_elegxos(newproteins);
                                        cin.ignore(numeric_limits<streamsize>::max(), '\n');

                                        it.second = DILIS(
                                            it.second.get_favourite1(),
                                            it.second.get_name1(),
                                            it.second.get_id1(),
                                            it.second.get_weight1(),
                                            it.second.get_calories1(),
                                            newproteins,
                                            it.second.get_day1(),
                                            it.second.get_month1(),
                                            it.second.get_year1());
                                        break;
                                    }
                                    default:
                                    {
                                        break;
                                    }
                                    }
                                    ypoleitourgeia1 = print_epeksergasias_menu();
                                    break;
                                }
                                else
                                {
                                    flag1 = false;
                                }
                            }
                            if (flag1 == false)
                            {
                                cout << "Oupsi Me Sugxwreite!To Proion Me Ton Kwdiko Pou Kataxwrhses Den Vrethike Pote " << endl;
                                cout << "------------------" << endl;
                                cout << "Ara Den Mporw Na Diagrapsw To Proion Pou Theleis" << endl;
                            }
                        }
                        //
                        //
                        //
                        //
                        if (ypoleitourgeia1 == "6")
                        {
                            prod = welcome_epep(); // KSANASTELNW STO BITECHEK MENU TON XRHSTH
                            welcome_epilogi = prod;
                            break;
                        }
                    }
                }
                else
                {
                    // KSANAPAW STO BITECHECK MENU GIA TUXON ALLH EPILOGH
                    prod = welcome_epep();
                    welcome_epilogi = prod;
                    break;
                }
            } while (ap2 == "1" || ap2 == "2" || welcome_epilogi == "1" || welcome_epilogi == "2");
        }
        else
        {
            cout << "Fevgw Apo To Programma Sir" << endl;
            return 0;
        }
    } while (welcome_epilogi == "1" || welcome_epilogi == "2");
    return 0;
}
