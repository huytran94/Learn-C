#include <iostream>
using namespace std;

//int sum_digit(long long n) {
//	int sum = 0;
//	while(n!=0) {
//		sum += n % 10;
//		n=n/10;
//	}
//	
//	return sum;
//}

bool check(long long n){
	int sum = 0;
	while(n!=0) {
		sum += n % 10;
		n=n/10;
	}
	return (sum %10 == 8);
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long x; cin >> x;
    if(check(x) == true){
        cout << "28tech\n";
    }
    else{
        cout << "29tech\n";
    }
	return 0;
}
