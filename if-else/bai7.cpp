#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
	long long a,b;
	int first_result, second_result;
	cin >> a >> b;
	
	if(b == 1 || a == b) {
		first_result = a;
	} else if (a < b) {
		first_result = 0;
	} else {
		first_result = (a/b) * b;
	}
	
	if(a % b == 0) {
		second_result = a;
	} else if(first_result == 0) {
		second_result = b;
	} else {
		second_result = first_result + b;
	}
	
	cout << first_result << " " << second_result << endl;
	
	return 0;
}
