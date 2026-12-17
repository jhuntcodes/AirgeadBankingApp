#include "Investment.h"
#include <iostream>
#include <iomanip>
using namespace std;

//function that takes user answer and stores it in the proper variable. Also makes sure the user answers with a valid answer. 
//if not, the program will clear the users answer, notify them of the invalid value and ask again until it recieves the correct value type.
void Investment::userAnswer() {
	cout << "What is your initial investment amount?" << endl;
	cin >> m_initialInvestment;
	while (m_initialInvestment <= 0 || cin.fail()) {
		//clears users input so they can try again.
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "You've entered an invalid initial investment. Please try again." << endl;
		cin >> m_initialInvestment;
	}

	cout << "What will be your monthly deposit?" << endl;
	cin >> m_monthlyDeposit;
	while (m_monthlyDeposit < 0 || cin.fail()) {
		//clears users input so they can try again.
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "You've entered an invalid monthly deposit. Please try again." << endl;
		cin >> m_monthlyDeposit;
	}

	cout << "What is the annual interest?" << endl;
	cin >> m_annualInterest;
	while (m_annualInterest <= 0 || cin.fail()) {
		//clears users input so they can try again.
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "You've entered an invalid annual interest. Please try again." << endl;
		cin >> m_annualInterest;
	}

	cout << "How many years will this be in effect?" << endl;
	cin >> m_numberOfYears;
	while (m_numberOfYears <= 0 || cin.fail()) {
		//clears users input so they can try again.
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "You've entered an invalid number of years. Please try again." << endl;
		cin >> m_numberOfYears;
	}
	cout << "Press enter to continue." << endl;
	//waits for user to press enter before performing calculations.
	cin.ignore(10000, '\n');
	cin.get();
	
}

//function that calculates then display compound interest when there are no monthly deposits.
void Investment::calcInvestNoMonths() {
	double openingBalance = m_initialInvestment;
	//this converts my annual interest to a monthly decimal.
	double monthInterest = (m_annualInterest / 100) / 12;
	double yearlyInterestEarn = 0;
	int totalMonths = m_numberOfYears * 12;

	cout << "Balance and Interest without monthly deposits" << endl;
	cout << setw(6) << "Year:" << setw(22) << "End of year balance:" << setw(28) << "Yearly Interest Earned:" << endl;
	for (int i = 1; i <= totalMonths; ++i) {
		double interestEarned;
		interestEarned = openingBalance * monthInterest;
		openingBalance = interestEarned + openingBalance;
		yearlyInterestEarn = interestEarned + yearlyInterestEarn;

		//my logic here was if my month i'm currently on is divisible by 12, I should be at 0. which should mean I'm at the end of a year.
		if (i % 12 == 0) {
			cout << setw(6) << i / 12 << setw(22) << fixed << setprecision(2)<< "$" << openingBalance <<
			setw(28) << fixed << setprecision(2)<< "$" << yearlyInterestEarn << endl;

			//resets my yearly interest to 0.
			yearlyInterestEarn = 0;
		}
	}
}

//function that calculates compound interest when there is a monthly deposit.
void Investment::calcInvestWithMonths() {
	double openingBalance = m_initialInvestment;
	double monthInterest = (m_annualInterest / 100) / 12;
	double yearlyInterestEarn = 0;
	int totalMonths = m_numberOfYears * 12;

	cout << "Balance and Interest with monthly deposits" << endl;
	cout << setw(6) << "Year:" << setw(22) << "End of year balance:" << setw(28) << "Yearly Interest Earned:" << endl;

	for (int i = 1; i <= totalMonths; ++i) {
		double interestEarned;
		//adding the monthly deposit to my opening balance before i start calculating interest.
		openingBalance = openingBalance + m_monthlyDeposit;
		interestEarned = openingBalance * monthInterest;
		openingBalance = openingBalance + interestEarned;
		yearlyInterestEarn = yearlyInterestEarn + interestEarned;

		//my logic here was if my month i'm currently on is divisible by 12, I should be at 0. which should mean I'm at the end of a year.
		if (i % 12 == 0) {
			cout << setw(6) << i / 12 << setw(22) << fixed << setprecision(2) << "$" << openingBalance <<
				setw(28) << fixed << setprecision(2) << "$" << yearlyInterestEarn << endl;

			//resets my yearly interest to 0.
			yearlyInterestEarn = 0;
		}
	}
}