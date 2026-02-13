// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std; 
int main()
{
	double item1 = 15.95, item2 = 24.95, item3 = 6.95, item4 = 12.95, item5 = 3.95;
	double total; 
	total = item1 + item2 + item3 + item4 + item5; 
	double salestaxpercent = .07;
	double salesTax = total * salestaxpercent;
	double finalcost = total + salesTax;

	cout << "The cost of your five items is " << setprecision(2)<<fixed<<total<<endl;
	cout << "The sales tax cost is " << fixed<< setprecision(2)<<salesTax<<endl;;
	cout << "Please pay " << setprecision(2)<< finalcost;

	return 0;

}
