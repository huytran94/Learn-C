#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	int c;
	double f;
	
	cin >> c;
	
	if(c == 0) {
		f = 32.0;
	} else if (c == 100) {
		f = 212.0;
	} else {
		f = ((c*9.0)/5) + 32;
	}
	
	cout << fixed << setprecision(2) << f << endl;
	return 0;
}
