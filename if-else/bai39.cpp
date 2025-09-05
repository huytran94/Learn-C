#include <iostream>
#include <iomanip>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long a,b,c;
	cin >> a >> b >> c;
	int min_value = findMin(a,b,c);
	int max_value = findMax(a,b,c);
	int middle = (a+b+c)-min_value-max_value;
	
	return 0;
}
