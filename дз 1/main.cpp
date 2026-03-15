#include <iostream>
#include "math_functions.h"

using namespace std;

int main()
{
	double a, b;
	int operation;

	cout << "Enter the first number: ";
	cin >> a;

	cout << "Enter the second number: ";
	cin >> b; 

	cout << "Select an operation (1 — addition, 2 — subtraction, 3 — multiplication, 4 — division, 5 — exponentiation): ";
	cin >> operation;

	switch (operation) {
	case 1:
		cout << a << "+" << b << "=" << add(a,b) << endl;
		break;

	case 2:
		cout << a << "-" << b << "=" << min( a, b )<< endl;
		break;
	case 3:
		cout << a << "*" << b << "=" << nom(a,b) << endl;
		break;
	case 4:
		cout << a << "/" << b << "=" << del(a,b) << endl;
		break;
	case 5:
		cout << a << " step " << b << "=" << step(a,b) << endl;
		break;
	default:
		cout << "Incorrect result" << endl;





	}
	



	return 0;

}