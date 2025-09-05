# include <iostream>
using namespace std;

int main() {
	long long n; cin >> n;
	long long s = n * (n + 1) / 2;
	int digit = s % 10;
	if (digit == 2 || digit == 3 || digit == 5 || digit == 7) {
		cout << "28tech";
	}
	else{
		cout << "29tech";
	}
}
