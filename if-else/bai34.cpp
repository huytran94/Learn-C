#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long c1,c2,c3,c4,c5;
	cin >> c1 >> c2 >> c3 >> c4 >> c5;
	long long sum = c1+c2+c3+c4+c5;
	long long b = sum / 5;
	if(sum%5 == 0 && b > 0) {
		cout << b << endl;
	} else {
		cout << - 1 << endl;
	}
	return 0;
}
