#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n;
	long long sum = 0;
	cin >> n;
	
	for(int i = 1; i<=n; i++) {
		sum+=(long long)i*i;
	}
	cout << sum << endl;
	return 0;
}
