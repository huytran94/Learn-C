#include <iostream>
#include <math.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	double a;
	cin >> a;
	long long int_part = (long long) floor(a);
	if(a-int_part >= 0.5) {
		a = int_part+1;
	} else {
		a = int_part;
	}
	
	cout << a << endl;
	return 0;
}
