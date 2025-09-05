#include <iostream>
using namespace std;

#define TOTAL_MINS_PER_DAY 1440
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int hh, mm;
	int result;
	
	cin >> hh >> mm;
	if(hh == 0 && mm == 0) {
		result = TOTAL_MINS_PER_DAY;
	} else if(hh == 0) {
		result = TOTAL_MINS_PER_DAY - mm;
	} else if(mm == 0) {
		result = TOTAL_MINS_PER_DAY - hh*60;
	} else {
		result = TOTAL_MINS_PER_DAY - (hh*60 + mm);
	}
	cout << result << endl;
	return 0;
}
