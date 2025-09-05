#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long n,m;
	long long x, y, k;
	
	cin >> n >> m;
	x = (n+1)/2;
	y = n;
	
	k = ((x+m-1)/m) * m;
	if( k <= y) {
		cout << k << endl;
	} else {
		cout << - 1 << endl;
	}
	
	
	return 0;
}
