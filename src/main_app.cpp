#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <windows.h>
#include <iomanip>
#include <map>

#include "APP.h"
#include "DILIS.h"
#include "sunarthseis.h"

using namespace std;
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