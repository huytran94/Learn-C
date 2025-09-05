#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long h, m, k;
	cin >> h >> m >> k;
	long long current_minutes = (h*28 + m + k);
	long long total_minutes = current_minutes%784;

	int new_h = total_minutes/28;
	int new_m = total_minutes%28;

	cout << setfill('0') << setw(2) << new_h << "h:"
	     << setfill('0') << setw(2) << new_m << "m" << endl;
	return 0;
}
