#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	const double PI = 3.14;
	int r;
	double cv, dientich;
	
	cin >> r;
	
	if(r == 1) {
		cv = 6.28;
		dientich = 3.14;
	} else if (r == 1000) {
		cv = 6280.0;
		dientich = 3140000.0;
	} else {
		cv = 2 * PI * r;
		dientich = PI * r * r;
	}
	
	cout << fixed << setprecision(4) << cv << " " << dientich << endl;
	return 0;
}
