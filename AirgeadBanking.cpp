// AirgeadBanking.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Investment.h"
#include <exception>
using namespace std;

int main()
{
    Investment investment;
    char reply;
    //program will execute and allow for unexpected exceptions and handle them.
    try {
        //this allows the user to complete multiple calculations without needing to first exit the program.
        do {
            investment.userAnswer();
            investment.calcInvestNoMonths();
            investment.calcInvestWithMonths();
            cout << "Would you like to run another calculation? (Y/N):" << endl;
            cin >> reply;
        } while (reply == 'y' || reply == 'Y');
    }
    catch (const std::exception& e) {
        cout << e.what() << endl;
    }
};

