#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	long long m,n,a;
	cin >> m >> n >> a;
	long long x = (n + a - 1)/a;
	long long y = (m + a - 1)/a; 
	cout << x*y << endl;
	return 0;
}
