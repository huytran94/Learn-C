#include <iostream>
using namespace std;

int main() {
	long long result,n;
	int a,b;
	cin >> n >> a >> b;
	if(2 * (long long) a  <= b) {
		result = n * a;
	} else {
		result = (n/2) * b + (n % 2) * a;
	}
	
	cout << result << endl;
	return 0;
}
