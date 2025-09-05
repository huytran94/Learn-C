#include <iostream>
#include <math.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int n;
	long long u1,d;
	long long s;
	
	cin >> n >> u1 >> d;
	
	s=n * (2 * u1 + (n - 1) * d) / 2;
	
	cout << s << endl;
	return 0;
}
