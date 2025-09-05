#include <iostream>
using namespace std;

int sum_digit(long long n) {
	int sum = 0;
	while(n!=0) {
		sum += n % 10;
		n=n/10;
	}
	
	return sum;
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int n;
	long long a;
	cin >> n >> a;
	cout << sum_digit(a) << endl;
	return 0;
}
