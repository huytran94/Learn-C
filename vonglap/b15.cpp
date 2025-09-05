#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n;
	long long fact = 1;
	cin >> n;
	if( n == 2) {
		fact = 2;
	} else if( n > 2) {
		for(int i = 2; i<=n; i++) {
			fact *= i;
		}
	}
	cout << fact << endl;

	return 0;
}
