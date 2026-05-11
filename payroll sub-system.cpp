#include <iostream>
using namespace std;

int main()
{
	int x;
	int Number[5], Salary[5], Tax[5], Netpay[5];
	string name[5], Department[5];
	char Gender[5];
	int sum = 0, sum1 = 0,sum2 = 0;
	cout << "Enter Employee details \n (Number, Name, Gender(F/M), Department, Salary,Tax) for 5 Employees \n";
	for (x = 0; x < 2; x++) {
		cout << "Employee [" << x << "] : \n ";
		cin >>Number[x] >> name[x] >> Gender[x] >> Department[x] >> Salary[x] >> Tax[x] ;
		Netpay[x] = Salary[x] * Tax[x];
		sum += Netpay[x];
		sum1 += Salary[x];
		sum2 += Tax[x];

	}
	cout << "Number" << "     \t" << "Name" << "    \t" << "Gender" << "     \t" << "Department" << "     \t" << "Salary" << "     \t" << "Tax" << "    \t" << "Netpay" << "     \t" << "\n";
	for (x = 0; x < 2; x++) {
		cout << Number[x] << "       \t" << name[x] << "       \t" << Gender[x] << "       \t" << Department[x] << "       \t" << Salary[x] << "        \t" << Tax[x] << "        \t" << Netpay[x] << "       \t"<<"\n";
	}
	cout << "Total                                                     " << sum1 << "               " << sum2 << "            " << sum << "\n";
}


