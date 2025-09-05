# include <iostream>
using namespace std;

int main() {
	int n; cin >> n;
	char kitu;
	int count_alpha = 0, sum_digit = 0;
	while(cin>>kitu) {
		if(isalpha(kitu)) {
			count_alpha++;
		}
		if(isdigit(kitu)) {
			sum_digit = sum_digit + (kitu - '0');
		}
	}
	cout << count_alpha << endl;
	cout << sum_digit;
	
	return 0;
}
