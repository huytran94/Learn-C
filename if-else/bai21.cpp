#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long a,b,k;
	long long final_position;
	cin >> a >> b >> k;
	if(k==1) {
		final_position = a;
	} else if(k==2) {
		final_position = a - b;
	} else if(k%2==0 && a==b) {
		final_position = 0;
	} else if(k%2!=0 && a==b) {
		final_position = a;
	} else {
		long long step_right = (k+1) / 2;
		long long step_left = k / 2;
		final_position = (step_right * a) - (step_left * b);
	}

	cout << final_position << endl;
	return 0;
}
