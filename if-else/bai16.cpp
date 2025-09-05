#include <iostream>
using namespace std;

int main() {
	char c;
	cin >> c;
	if(c == 'Z' || c =='z') {
		cout << 'a';
	} else if (c >= 'a' && c <= 'z' ) {
		cout << (char)(c+1);
	} else {
		cout << (char)(c+33);
	}
	return 0;
}
