#include <iostream>
#include<string>
#include<cmath>
using namespace std;


float ReadPositiveNumber(string Message)
{
	float Number = 0;
	do
	{
		cout << Message << endl;
		cin >> Number;
	} while (Number <= 0);

	return Number;

}

float TOtalMonths(float LoanAmount, float MonthInstallment)
{
	return (float)LoanAmount / MonthInstallment;
}
int main()
{
	float LoanAmount = ReadPositiveNumber("Please Enter Loan Amount?");
	float MonthlyInstallment = ReadPositiveNumber("Please Enter Montly Installment ");

	cout << "\nTotal Months to pay = " << TOtalMonths(LoanAmount, MonthlyInstallment);
	cout << endl;

	return 0;
};
