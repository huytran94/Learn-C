#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	int n;
	
	cin >> n;
	
	bool cond1= !(n%2);
	bool cond2 = !(n%3) && !(n%5);
	bool cond3 = !(n%3) && (n%7);
	bool cond4 = !(n%3) || !(n%7);
	bool cond5 = n > 30 && n < 50;
	bool cond6 = n >=30 && (!(n%2) || !(n%3) || !(n%5));
	
	bool is_2_digits = n >= 10 && n <=99;
	int last_digit = n%10;
	bool is_last_digit_prime = last_digit == 2 || last_digit == 3 || last_digit == 5|| last_digit == 7;
	bool cond7 = (is_2_digits) && (is_last_digit_prime);
	
	bool cond8 = n <= 100 && !(n%23);
	bool cond9 = n < 10 || n > 20;
	bool cond10 = !(last_digit % 3);
	
	cout << (cond1 ? "YES" : "NO" ) << endl;
	cout << (cond2 ? "YES" : "NO") << endl;
	cout << (cond3 ? "YES" : "NO") << endl;
	cout << (cond4 ? "YES" : "NO") << endl;
	cout << (cond5 ? "YES" : "NO") << endl;
	cout << (cond6 ? "YES" : "NO") << endl;
	cout << (cond7 ? "YES" : "NO") << endl;
	cout << (cond8 ? "YES" : "NO") << endl;
	cout << (cond9 ? "YES" : "NO") << endl;
	cout << (cond10 ? "YES" : "NO") << endl;
	
	return 0;
}
