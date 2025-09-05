#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int a,b;
	
	cin >> a >> b;
	
	long long sum = (long long) a + b;
	long long sub = (long long) a - b;
	long long multiplication = (long long ) a * b;
	cout << sum << endl << sub << endl << multiplication << endl;
	double division;
	if(b != 0) {
		division = (double) a / b;
		cout << fixed << setprecision(4) << division << endl;
	} else {
		cout << "INVALID" << endl;
	}
	return 0;
}
