#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long n,s;
	cin >> n >> s;
	if(s<=n) {
		cout << 1 << endl;
	} else if(s%n==0){
		cout << s/n << endl;
	} else {
		cout << (s+n-1)/n << endl;
	}
	return 0;
}
