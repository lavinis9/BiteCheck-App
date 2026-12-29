#include "DILIS.h"

DILIS::DILIS(std::string arr, std::string P_R, std::string P_C, double weig, double cal, double prtns, int d, int m, int y)
    : favourite(arr), P(P_R, P_C, weig, cal, prtns, d, m, y) {}

std::string DILIS::get_name1() { return P.get_name(); }
int DILIS::get_day1() { return P.get_day(); }
int DILIS::get_month1() { return P.get_month(); }
int DILIS::get_year1() { return P.get_year(); }
double DILIS::get_weight1() { return P.get_weight(); }
double DILIS::get_calories1() { return P.get_calories(); }
double DILIS::get_proteins1() { return P.get_proteins(); }
std::string DILIS::get_id1() { return P.get_id(); }
std::string DILIS::get_favourite1() { return favourite; }

std::ostream &operator<<(std::ostream &out, DILIS &divil)
{
    out << "-------STOIXEIA--------" << std::endl;
    out << "Onoma Proiontos  : " << divil.get_name1() << std::endl;
    std::cout << "--------------------" << std::endl;
    out << "Varos : " << divil.get_weight1() << " Kila" << std::endl;
    std::cout << "--------------------" << std::endl;
    out << "Thermides : " << divil.get_calories1() << std::endl;
    std::cout << "--------------------" << std::endl;
    out << "Proteines : " << divil.get_proteins1() << std::endl;
    std::cout << "--------------------" << std::endl;
    out << "Kwdikos Proiontos : " << divil.get_id1() << std::endl;
    std::cout << "--------------------" << std::endl;
    out << "Hmeromhnia Lhjhs : " << divil.get_day1() << "/" << divil.get_month1() << "/" << divil.get_year1() << std::endl;
    std::cout << "--------------------" << std::endl;
    out << "Favourite : " << divil.favourite << std::endl;
    std::cout << "--------------------" << std::endl;
    return out;
}