#include <iostream>
#include <string>
#include <limits>
#include <vector>
#include <windows.h>
#include <iomanip>
#include <algorithm>
#include <list>


using namespace std;

// CLASSH
//
//
//
//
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
    /*Ftiaxnw me ton constructora to proion*/
    APP(string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, string chv)
    {
        Product_Name = P_R;
        Weight = Wght;
        Calories = Clrs;
        Proteins = Prtn;
        day = da;
        month = mo;
        year = ye;
        Product_ID = chv;
    }
    //
    // Aplh Methodos
    void ta_panta()
    {
        cout << "To Onoma Tou Prointos Einai:" << Product_Name << endl;
        cout << "-----------------" << endl;
        cout << "To Varos Tou Prointos Einai:" << Weight << endl;
        cout << "-----------------" << endl;
        cout << "Oi Thermides Tou Proiontos Einai:" << Calories << endl;
        cout << "-----------------" << endl;
        cout << "Oi Proteines Tou Prointos Einai:" << Proteins << endl;
        cout << "-----------------" << endl;
    }
    /*Getters */
    /*       */
    /*      */
    string get_name()
    {
        return Product_Name;
    }
    /*       */
    /*      */
    double get_weight()
    {
        return Weight;
    }
    /*       */
    /*      */
    double get_calories()
    {
        return Calories;
    }
    /*       */
    /*      */
    double get_proteins()
    {
        return Proteins;
    }
    /*       */
    /*      */
    int get_day()
    {
        return day;
    }
    /*       */
    /*      */
    int get_month()
    {
        return month;
    }
    /*       */
    /*      */
    int get_year()
    {
        return year;
    }
    /*       */
    /*      */
    string get_id()
    {
        return Product_ID;
    }
};
/*          */
/*         */
// 2H KLASSH
//
//
//
//
//
//
class DILIS
{
private:
    string la1; // prosdiorizei thn epilogh tou xrhsth pio sugkekrimena ti thelei na emfanisei apo to menou twn prointwn
    APP P;      // Sunthesi

public:
    DILIS(string la1, string CP_R, double CWght, double CClrs, double CPrtn, int Cda, int Cmo, int Cye, string Cchv) : la1(la1), P(CP_R, CWght, CClrs, CPrtn, Cda, Cmo, Cye, Cchv) {}
    void emfanise_loco()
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
};
// 3h KLASSH
//
//
//
//
//
//
class KLYRON : public APP
{
private:
    string areskia;

public:
    KLYRON(string arrrr, string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, string chv) : areskia(arrrr), APP(P_R, Wght, Clrs, Prtn, da, mo, ye, chv) {}
    string get_areskia()
    {
        return areskia;
    }
    //
    //
    // YPERFORTOSH TOU <<
    friend ostream &operator<<(ostream &os, const KLYRON &btchk)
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
};
//
//
//
//
//
//
/*Kommati Sunarthsewn*/
/*          */
/*         */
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
// TO KANW ME TEMPLATE SUNARTHSEIS GIA NA GLITWSW XRONO ME TA DATA TYPES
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
/*          */
/*         */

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
//
//
//
// MAIN PIO KATW
int main()
{
    cout << "KalwsHrthes Sir" << endl;
    int count, day, month, year;
    string Product_Name, areskia;
    string Product_ID;
    double Weight, Calories, Proteins;
    vector<string> v1;       // Dhlwsh Vector Gia Monadikothta Kwdikou
    vector<APP> VECTOROUKOS; // Dhlwsh Vector Gia Apothikeysh Twn Antikeimenwn
    list<DILIS> dipla_sundedemenh_lista1;
    vector<KLYRON> VECTOROUKOS2; // VECTOR ANTIKEIMENWN TYPOU APP PIO SUGKEKRIMENA EDW APOTHIKEVW TO BK
    cout << "Posa Prointa Theleis Na Eisageis???" << endl;
    cout << "-----------------------------------" << endl;
    cout << "Prepei Na Einai Ypoxrewtika Perissotera Apo 0" << endl;
    cin >> count;
    while (cin.fail() || count <= 0)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Ksanavale Plithos" << endl;
        cout << "--------------------" << endl;
        cout << " Thelw Thetiko Kai Oxi Iso Me 0 Plithos 'H Arnhtiko" << endl;
        cin >> count;
    }
    cout << "-------------------------------" << endl;
    cout << "Ntaxei Sir" << endl;
    for (int i = 0; i < count; i++)
    {
        cout << "--------------------------------" << endl;
        cout << "Twra Mporeis Na Ftiaxeis " << count << " Prointa Gia Faghto" << endl;
        cout << "--------------------------------" << endl;
        /*Prwta Thelw Na Diavazw To Onoma Tou Proiontos*/
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Gia Na Glitwsw Tuxon Enapomeinanta Stoixeia Sto Input Buffer Kai Na Proxwrisw Sta Epomena Inputs
        cout << "Vale Onoma Proiontos (Oti Thes)" << endl;
        getline(cin, Product_Name);
        cout << "--------------------------------" << endl;
        cout << "To Onoma Einai tou prointos einai " << Product_Name << endl;
        cout << "--------------------------------" << endl;
        /*Varos Tha Metatrepetai Panta Se kg*/
        cout << "Dwse Varos Tou Proiontos Ypoxreotika Megalutero Tou 0" << endl;
        cin >> Weight;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        Weight = vasikos_elegxos(Weight);
        cout << "--------------------------------" << endl;
        cout << "Se Ti Monada Metrhshs Einai To Varos Tou Prointos?(Epilexe A eite B eite C)" << endl;
        cout << "--------------------------------" << endl;
        string epilogh;
        do
        {
            cout << "A.mg" << endl; // Miligram
            cout << "B.gr" << endl; // Gram
            cout << "C.kg" << endl; // Kilogram
            cout << "D.kamia(DEN GINETAI KSANADWSE)" << endl;
            cin >> epilogh;
            epilogh = epep(epilogh);
        } while (epilogh == "D");
        Weight = metatroph_varous(&epilogh, &Weight);
        cout << "To Proion Einai " << Weight << " Kila" << endl;
        cout << "--------------------------------" << endl;
        cout << "Dwse Thermides Gia To Proion Ypoxreotika Megaluteres Tou 0" << endl;
        cin >> Calories;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        Calories = vasikos_elegxos(Calories);
        cout << "--------------------------------" << endl;
        cout << "Dwse Proitenes Gia To Proion Ypoxrewtika Megaluteres Tou 0" << endl;
        cin >> Proteins;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        Proteins = vasikos_elegxos(Proteins);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "--------------------------------" << endl;
        /*Twra Pame Na Ftiaxoume Tis Eisodous Gia To Product_ID Kai To Expiration Date
        O kwdikos thelw na einai monadikos
        */
        /*EISAGWGH MONADIKOU KWDIKOU PROIONTOS Product_Id*/
        cout << "Dwse Kwdiko Proiontos Prosoxh Prepei Na Einai Monadikos" << endl;
        cout << "--------------------------------" << endl;
        getline(cin, Product_ID);
        switch (v1.empty())
        {
        case true:
            v1.push_back(Product_ID);
            break;

        case false:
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
            cout << "Emfanisei Vector " << endl;
            cout << "--------------------------------" << endl;
            for (auto it : v1)
                cout << it << endl;
            break;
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
            // ANAFERWMAI STA DYSEKTA ETH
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
            // DEN ANAFEROMAI STA DYSKETA ETH
            //
            //
            // ANAFERWMAI STA KANONIKA ETH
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
        /*          */
        /*         */
        /*        */
        /*       */
        /*      */
        cout << "H Hmeromhnia Lhkshs Tou Proiontos: " << Product_Name << " Einai " << day << "/" << month << "/" << year << endl;
        cout << "--------------------------------" << endl;
        cout << "To Proion Pou Kataxwrhses Dhladh To " << Product_Name << " Sou Aresei???" << endl;
        cout << "--------------------------------" << endl;
        cout << "Dwse Mou Apanthsh " << endl;
        cout << "--------------------------------" << endl;
        cout << "An Sou Aresei Vale Y(YES) Eidalws Vale N(NO)" << endl;
        cout << "--------------------------------" << endl;
        cout << "Vale Areskia" << endl;
        cin >> areskia;
        while (areskia != "Y" && areskia != "N")
        {
            cout << "Den Ginetai Na Valeis Kati Diaforetiko Apo To Y EITE TO N " << endl;
            cout << "--------------------------------" << endl;
            cout << "Eite Sou Aresei Eite Den Sou Aresei(ME LIGA LOGIA KSANAVALE)" << endl;
            cin >> areskia;
        }
        cout << "--------------------------------" << endl;
        //
        //
        /*THELW NA FTIAXW TO ANTIKEIMENO*/
        APP BK(Product_Name, Weight, Calories, Proteins, day, month, year, Product_ID);
        //
        //
        /*PREPEI NA APOTHIKEFSW TO KATHENA ANTIKEIMENO SE ENA VECTOR ALLIWS THA TA XANW*/
        cout << "Apothikevw Ta Antikeimena Se Ena Vector" << endl;
        VECTOROUKOS.push_back(BK);
        string d = bar();
        if (d == "O")
        {
            cout << "Ntaxei Sir Afou Den Thes " << endl;
        }
        else
        {
            string la = ops();
            // FTIAXNW TO ANTIKEIMENO
            DILIS D(la, Product_Name, Weight, Calories, Proteins, day, month, year, Product_ID);
            //
            //
            // THELW NA TO APOTHIKEFSW SE MIA LISTA
            // TA EISAGW
            dipla_sundedemenh_lista1.push_back(D);
        }
        KLYRON A(areskia, Product_Name, Weight, Calories, Proteins, day, month, year, Product_ID);
        //
        //
        //
        string ok = A.get_areskia();
        if (ok == "Y")
        {
            // Taksinomw Ta Agaphmena Prointa Tou Xrhsth Me Vash To Varos THA TO KANW ME AFKSOUSA
            VECTOROUKOS2.push_back(A);
            sort(VECTOROUKOS2.begin(), VECTOROUKOS2.end(),
                 [](KLYRON &a, KLYRON &b)
                 {
                     return a.get_weight() < b.get_weight();
                 });
        }
        else
        {
            cout << "Wste Den To Agapas Etsi??" << endl;
        }
    }
    //
    //
    //
    //
    //
    for (auto &x : dipla_sundedemenh_lista1)
        x.emfanise_loco();
    //
    //
    // 3h LEITOURGIA MENU AGAPHMENWN PROINTWN
    for (auto oop : VECTOROUKOS2)
        cout << oop << endl;

    // APO EDW KAI KATW EINAI H HMEROMHNIA
    //  Apo To Windows API Pernw Thn Hmeromhnia Pou Xrhsimopoiw Thn Efarmogh Ara Auth Pou Kataxwrw Ta Proionta
    SYSTEMTIME st;
    GetLocalTime(&st);
    cout << "--------------------------------" << endl;
    cout << "H Hmeromina Pou Kataxwreises Ta Prointa Einai :" << endl;
    cout << st.wDay << "/" << st.wMonth << "/" << st.wYear << endl;
    cout << "--------------------------------" << endl;
    //
    //
    /*NA EMFANISW TA PROINTA APO TO VECTOR*/
    int diafora;
    int epomenos = st.wMonth + 1;
    string d;
    for (int x = 0; x < VECTOROUKOS.size(); x++)
    {
        if (VECTOROUKOS[x].get_year() != 2028 && VECTOROUKOS[x].get_year() != 2032 && VECTOROUKOS[x].get_year() != 2036) // PREPEI NA TO TSEKARW META
        {
            cout << "To Etos Tou Proiontos Den Einai Dysekto" << endl;
            cout << "----------------------" << endl;
            if (st.wYear == VECTOROUKOS[x].get_year())
            {
                diafora = VECTOROUKOS[x].get_day() - st.wDay;
                if (st.wMonth == VECTOROUKOS[x].get_month())
                {
                    if (diafora == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
                        cout << "Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                }
                else if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && VECTOROUKOS[x].get_month() == epomenos)
                {
                    cout << "Anaferomai Stous Mhnes Me 31 Meres " << endl;
                    if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
                else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && VECTOROUKOS[x].get_month() == epomenos)
                {
                    cout << "Anaferomai Stous Mhnes Me 30 Meres " << endl;
                    if (st.wDay == 29 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
                else if ((st.wMonth == 2) && VECTOROUKOS[x].get_month() == epomenos)
                {
                    // ARA TO ETOS DEN EINAI DISEKTO
                    if (st.wDay == 27 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 28 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 28 && VECTOROUKOS[x].get_day() == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
            else if (st.wYear > VECTOROUKOS[x].get_year())
            {
                cout << "Mpro Exei Lhksei" << endl;
                string ch = krathma();
                if (ch == "O")
                {
                    VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                    x--;
                }
            }
            else if (VECTOROUKOS[x].get_year() == st.wYear + 1)
            {
                if ((st.wMonth == 12) && VECTOROUKOS[x].get_month() == 1)
                {
                    if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
            else if (VECTOROUKOS[x].get_year() > st.wYear + 1)
            {
                cout << "Mplant Eisai Polu Komple" << endl;
            }
        }
        else
        {
            cout << "Den Exei Erthei Akomh To Etos Lhjhs Tou Proiontos Eisai Kala Alani" << endl;
            if (st.wYear == VECTOROUKOS[x].get_year())
            {
                diafora = VECTOROUKOS[x].get_day() - st.wDay;
                if (st.wMonth == VECTOROUKOS[x].get_month())
                {
                    if (diafora == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
                        cout << "Exei Lhksei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                }
                else
                {
                    if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && VECTOROUKOS[x].get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 31 Meres " << endl;
                        if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            if (ch == "O")
                            {
                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                x--;
                            }
                        }
                        else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            if (ch == "O")
                            {
                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                x--;
                            }
                        }
                        else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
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
                    else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && VECTOROUKOS[x].get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 30 Meres " << endl;
                        if (st.wDay == 29 && VECTOROUKOS[x].get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            if (ch == "O")
                            {
                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                x--;
                            }
                        }
                        else if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            if (ch == "O")
                            {
                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                x--;
                            }
                        }
                        else if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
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
                    else if ((st.wMonth == 2) && VECTOROUKOS[x].get_month() == epomenos)
                    {
                        if (st.wDay == 28 && VECTOROUKOS[x].get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            if (ch == "O")
                            {
                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                x--;
                            }
                        }
                        else if (st.wDay == 29 && VECTOROUKOS[x].get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            if (ch == "O")
                            {
                                VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                                x--;
                            }
                        }
                        else if (st.wDay == 29 && VECTOROUKOS[x].get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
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
            else if (st.wYear > VECTOROUKOS[x].get_year())
            {
                cout << "Mpro Exei Lhksei" << endl;
                string ch = krathma();
                if (ch == "O")
                {
                    VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                    x--;
                }
            }
            else if (VECTOROUKOS[x].get_year() == st.wYear + 1)
            {
                if ((st.wMonth == 12) && VECTOROUKOS[x].get_month() == 1)
                {
                    if (st.wDay == 30 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 1)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        if (ch == "O")
                        {
                            VECTOROUKOS.erase(VECTOROUKOS.begin() + x);
                            x--;
                        }
                    }
                    else if (st.wDay == 31 && VECTOROUKOS[x].get_day() == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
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
            else if (VECTOROUKOS[x].get_year() > st.wYear + 1)
            {
                cout << "Mplant Eisai Polu Komple" << endl;
            }
        }
    }
    return 0;
}
