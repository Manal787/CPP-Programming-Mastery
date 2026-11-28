#include <iostream>
#include<string>
#include<cmath>
using namespace std;

string ReadPInCode()
{
	string PinCode;
	cout << "Please Enter PIN Code \n";
	cin >> PinCode;

	return PinCode;
}
bool Login()
{
	string PinCode;
	int Counter = 3;

	do
	{
		Counter--;
		PinCode = ReadPInCode();

		if (PinCode == "1234")
		{
			return 1;
		}
		else
		{
			system("color 4F");
			cout << "\nWrong PIN, you have " << Counter << "more tries\n";
		}
	} while (Counter >= 1 && PinCode != "1234");

	return 0;
}
int main()
{
	if (Login())
	{
		system("color 2F");
		cout << "\nYour account balance is " << 7500 << '\n';
	}
	else
	{
		cout << "\nYour Card Blocked Call The Bank For Help.  \n";
	}

	return 0;
};
