# include <iostream>
# include <cmath>
# include <iomanip>
# include <algorithm>
using namespace std;

int main() {
	long long n;
	cin >> n;
	long long result = 0;
	if (n >= 1000) {
		result = 4500 * n + 1'200'000;
	} else if (n >= 800) {
		result = 3900 * n + 900'000;
	         }
		         else if (n >= 500) {
		         result = 3700 * n + 800'000;
	} else {
		result = 3300 * n;
	}
	cout << result;
}
