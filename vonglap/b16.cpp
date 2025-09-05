#include <iostream>
using namespace std;


int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long n;
	int count = 0;
	cin >> n;
	bool isPrime = true;
	if(n < 2) {
		isPrime = false;
	} else if( n >= 2 && n < 10) {
		for(long long i = 2; i*i <= n; i++) {
			if(n%i == 0) {
				isPrime = false;
				break;
			}
		}
		if(isPrime) {
			count++;
		}
	} else {
		while(n > 0) {
			isPrime = true;
			int chuSo = n%10;
			if(chuSo < 2) {
				isPrime = false;
			}
			for(long long i = 2; i*i <= chuSo; i++) {
				if(chuSo%i == 0) {
					isPrime = false;
					break;
				}
			}
			if(isPrime) {
				count++;
			}
			n /= 10;
			
		}
	}

	cout << count << endl;


	return 0;
}
