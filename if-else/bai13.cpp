#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int n;
	cin >> n;
	if(n == 0) {
		cout << 0 << " " << 0 << " " << 0 << endl;
	} else if(n < 365) {
		cout << 0 << " " << (n / 7) << " " << (n % 7) << endl;
	} else if (n == 365) {
		cout << 1 << " " << 0 << " " << 0 << endl;
	} else {
		int remainingDays = n%365;
		cout << n / 365 << " " << remainingDays / 7 << " " << remainingDays % 7 << endl;
	}


	return 0;
}
