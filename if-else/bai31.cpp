#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int a1, a2, a3, b1, b2, b3, n;
	cin >> a1 >> a2 >> a3 >> b1 >> b2 >> b3 >> n;

	int total_cups = a1 + a2 + a3;
	int shelves_cups = (total_cups + 4) / 5;

	int total_medals = b1 + b2 + b3;
	int shelves_medals = (total_medals + 9) / 10;

	if (shelves_cups + shelves_medals <= n) {
		cout << "YES" << endl;
	} else {
		cout << "NO" << endl;
	}
	return 0;
}
