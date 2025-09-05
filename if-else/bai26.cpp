#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long a,b,c,d;
	long long min,max;
	
	cin >> a >> b >> c >> d;
	
	min = a;
	max = d;
	
	if (a > max) {
		max = a;
	}
	
	if(b < min) {
		min = b;
	} else if(b > max) {
		max = b;
	}
	if(c < min) {
		min = c;
	} else if (c > max) {
		max = c;
	}
	
	if(d < min) {
		min = d;
	}
	
	cout << max << " "<<  min << endl;
	return 0;
}
