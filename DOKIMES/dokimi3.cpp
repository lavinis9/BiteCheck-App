#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

class Basic_Class
{
private:
    int x, y;

public:
    Basic_Class(int x, int y)
    {
        this->x = x;
        this->y = y;
    }
    friend ostream &operator<<(ostream &out, const Basic_Class &b)
    {
        out << b.x << "," << b.y;
        return out;
    }
};

int main()
{
    // DIHMIOURGW ENA KENO ARXEIO STHN ARXH
    vector<Basic_Class> VECTOROUKOS;
    ofstream Myfile("BiteCheck.txt");
    //
    Basic_Class B1(2, 4);
    Basic_Class B2(3, 5);
    VECTOROUKOS.push_back(B1);
    //
    //
    VECTOROUKOS.push_back(B2);
    // GIA NA GRAPSW STO ARXEIO:
    for (int i = 0; i < VECTOROUKOS.size(); i++)
    {
        Myfile << VECTOROUKOS[i] << endl;
    }
    Myfile.close();
    return 0;
}