#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <iostream>
#include <string>
#include <limits>

template <typename T>
T vasikos_elegxos(T &vasikos)
{
    while (std::cin.fail() || vasikos <= 0)
    {
        if (std::cin.fail())
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        std::cout << "Ksanavale Loco" << std::endl;
        std::cout << "--------------------" << std::endl;
        std::cout << " Thelw Thetikh Kai Oxi Ish Me 0 Timhs Kai Na Mhn Arxizei Me Gramma" << std::endl;
        std::cin >> vasikos;
    }
    return vasikos;
}

std::string theleis_mpro();
std::string epep();
double metatroph_varous(std::string *ep, double *wht);
int eisodos_mhna(int mhn);
int eisodos_etos(int et);
int eisodos_meras1(int da);
int eisodos_meras2(int da);
int eisodos_meras3(int da);
int eisodos_meras4(int da);
std::string print_add_menu();
std::string print_saved_menu();
std::string print_epeksergasias_menu();
std::string welcome_epep();
std::string print_oficial_edit_menu();

#endif