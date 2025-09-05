#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long a,b,c,n;
	cin >> a >> b >> c >> n;
	
	long long total = a + b + c + n;
	if(total %3 ==0 && total / 3 >= a && total / 3 >= b && total / 3 >=c) {
		cout << "YES" << endl;
	} else {
		cout << "NO" << endl;
	}
	return 0;
}
