#include <iostream>

using namespace std;

// Sunarthsh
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

int main()
{
    cout << "Dwse Apanthsh" << endl;
    string ap;
    cin >> ap;
    string (*ksana)();
    ksana = theleis_mpro;
    if (ap == "2")
    {
        string prod = theleis_mpro();
    }
    return 0;
}