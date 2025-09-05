#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long k2, k3, k5, k6;
	long long min_256, min_32;
    cin >> k2 >> k3 >> k5 >> k6;
    long long count_256=k2;
    if(k5 <= count_256) {
    	count_256 = k5;
	}
	if(k6<=count_256) {
		count_256 = k6;
	}
	long long count_32 = k2 - count_256;
	if(k3 < count_32) {
		count_32 = k3;
	}
    long long max_sum = 256 * count_256 + 32 * count_32;
    
    cout << max_sum << endl;
	return 0;
}
