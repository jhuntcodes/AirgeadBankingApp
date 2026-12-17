#ifndef AIRGEADBANKING_INVESTMENT_H_
#define AIRGEADBANKING_INVESTMENT_H_

//creates a class named investment that stores the variable it needs
class Investment {
private:
	double m_initialInvestment;
	double m_monthlyDeposit;
	double m_annualInterest;
	int m_numberOfYears;

public:
	void userAnswer();
	void calcInvestNoMonths();
	void calcInvestWithMonths();
};
#endif
