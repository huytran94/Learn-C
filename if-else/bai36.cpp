#include <iostream>
using namespace std;

#define SECONDS_PER_HOUR 3600
#define SECONDS_PER_MIN 60
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long n, h=0, m=0, s=0;
	cin >> n;
	
	if(n>=SECONDS_PER_HOUR) {
		h=n/SECONDS_PER_HOUR;
		n=n%SECONDS_PER_HOUR;
	}
	if(n>=SECONDS_PER_MIN) {
		m=n/SECONDS_PER_MIN;
	}
	s = n%60;
	cout << h << "h : " << m << "m : " << s << "s" << endl;
	return 0;
}
