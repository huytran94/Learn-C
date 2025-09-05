#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	long long a,b,c, sum;
	cin >> a >> b >> c;

	// list out all edge cases that allows us to escape early.
	if(a == 1 && b == 1 && c == 1) {
		sum = 4;
	}
	else if(a == 0 && b == 0) {
		sum = 0;
	} else if (a == b && b == c) {
		sum = 4 * pow(a,2);
	} 
	else if (a == 0) {
		sum = b*c;
	} else if (b == 0) {
		sum = a*c;
	} else if (c == 0 ){
		sum = 2*a*b;
	} else { 
		sum = 2*a*b + a*c + b*c;
	}

	cout << sum << endl;
	return 0;
}
