#include <iostream>
#include <math.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long a,b,c,d;
	cin >> a >> b >> c >> d;
	if(a==0) {
		if(b==0 && c==0 && d==0) {
			cout << "YES" << endl;
		} else {
			cout << "NO" << endl;
		}
	} else if(b%a!=0) {
		cout << "NO" << endl;
	} else {
		long long q = b/a;
		if(b*q == c && c*q ==d) {
			cout << "YES" << endl;
		} else {
			cout << "NO" << endl;
		}
	}
	
	
	return 0;
}
