# include <iostream>
using namespace std;

int main() {
	long long w,h;
	cin >> w >> h;
	double bmi = (w) / ((h / 100.0) * (h / 100.0));

	if (bmi < 18.5) {
		cout << "Under weight";
	} else if (bmi < 25) {
		cout << "Normal";
	} else if (bmi < 30) {
		cout << "Over weight";
	} else if (bmi < 35) {
		cout << "Obesity 1";
	} else if (bmi < 40) {
		cout << "Obesity 2";
	} else {
		cout << "Extreme obesity";
	}
	return 0;
}
