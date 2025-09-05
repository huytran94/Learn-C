#include <iostream>
#include <math.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long n;
	cin >> n;
	long long s = (n*(n-1))/2;
	
	cout << s << endl;
	return 0;
}
