// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std; 
int main()
{
	double item1, item2, item3, item4, item5;
	cout << "Please enter the price of the first item: ";
	cin >> item1;
	cout << "Please enter the price of the second item: ";
	cin >> item2;
	cout << "Please enter the price of the third item: ";
	cin >> item3;
	cout << "Please enter the price of the fourth item: ";
	cin >> item4;
	cout << "Please enter the price of the fifth item: ";
	cin >> item5;
	double total; 
	total = item1 + item2 + item3 + item4 + item5; 
	double salestaxpercent = .07;
	double salesTax = total * salestaxpercent;
	double finalcost = total + salesTax;

	cout << "The cost of your five items is " << setprecision(2)<<fixed<<total<<endl;
	cout << "The sales tax cost is " << fixed<< setprecision(2)<<salesTax<<endl;;
	cout << "Please pay $" << setprecision(2)<< finalcost;

	return 0;

}
