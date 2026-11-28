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
	do
	{
		PinCode = ReadPInCode();
		if (PinCode == "1234")
		{
			return 1;
		}
		else
		{
			cout << "\nWrong PIN\n";
			system("color 4F");
		}
	} while (PinCode != "1234");

}
int main()
{
	if (Login())
	{
		system("color 2F");
		cout << "\nYour account balance is " << 7500 << '\n';
	};

	return 0;
};

