#include <iostream>
#include<string>
#include<cmath>
using namespace std;


enum enMonthOfYear
{
	Jan = 1, Feb = 2, Mar = 3,
	Apr = 4, May = 5, Jun = 6, Jul = 7, Aug = 8, Sep = 9, Oct = 10, Nov = 11, Dec = 12
};

int ReadNumberInRange(string Message, int From, int To)
{
	int Number = 0;
	do
	{
		cout << Message << endl;
		cin >> Number;
	} while (Number<From || Number>To);
	return Number;
}

enMonthOfYear ReadMonthOfYear()
{
	return (enMonthOfYear)ReadNumberInRange
	("Please Enter Number Month[1 To 12]", 1, 12);
}
string GetMonthOfYear(enMonthOfYear Month)
{
	switch (Month)
	{
	case enMonthOfYear::Jan:
		return"1Jan";
	case enMonthOfYear::Feb:
		return" 2Feb";
	case enMonthOfYear::Mar:
		return"3Mar";
	case enMonthOfYear::Apr:
		return"4Apr";
	case enMonthOfYear::May:
		return"5May";
	case enMonthOfYear::Jun:
		return"6Jun";
	case enMonthOfYear::Jul:
		return"7Jul";
	case enMonthOfYear::Aug:
		return"8Aug";
	case enMonthOfYear::Sep:
		return"9Sep";
	case enMonthOfYear::Oct:
		return"10Oct";
	case enMonthOfYear::Nov:
		return"11Nov";
	case enMonthOfYear::Dec:
		return"12Dec";

	default:
		return"Not a valid Month";
	}
}
int main()
{
	cout << GetMonthOfYear(ReadMonthOfYear()) << endl;
	return 0;
};

