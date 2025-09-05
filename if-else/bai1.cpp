#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	long long x, sum;
	cin >> x;
	
	if(x == 0) {
		sum = 1;
	} else if (x == 1) {
		sum = 6;
	} else if (x == -1) {
		sum = 2;
	} else {
		sum = pow(x, 3) + 3*pow(x,2) + x + 1;
	}
	cout << sum << endl;
	return 0;
}
