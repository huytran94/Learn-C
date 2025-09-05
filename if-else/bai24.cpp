#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	long long d1, d2, d3;
	long long path1, path2, path3, path4;
	
	cin >> d1 >> d2 >> d3;
	path1 = d1+d2+d3;
	path2 = d1*2 + d2*2;
	path3 = d1*2 + d3*2;
	path4 = d2*2 + d3*2;
	
	long long min = path1;
	if(path2 < min) {
		min = path2;
	} else if(path3 < min) {
		min = path3;
	} else if(path4 < min){
		min = path4;
	}
	
	cout << min <<endl;
	
	
	return 0;
}
