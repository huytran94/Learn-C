# include <iostream>
#include <iomanip>
using namespace std;

int main() {
	long long a,b;
	cin >> a >> b;
	if(b == 0) {
		cout << "INVALID" << endl;
		return 0;	
	} else if (a == 0) {
		cout << 
	}
	char x; cin >> x;
	double result = 0;
	switch(x) {
		case '+' : {
			cout << a << x << b << " = " << a + b << endl;
			break;
		}
		case '-' : {
			cout << a << x << b << " = " << a - b << endl;
			break;
		}
		case '*' : {
			cout << a << x << b << " = " << 1LL * a * b << endl;
			break;
		}
		case '%' : {
			cout << a << x << b << " = " << a % b << endl;
			break;
		}
		case '/' : {
			double result = 1.0 * a / b;
			cout << fixed << setprecision(2) << a << " / " << b << " = " << result << endl;
			break;
		}
	}
	return 0;
}
