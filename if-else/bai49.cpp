# include <iostream>
using namespace std;

int main() {
	char c; cin >> c;
	char lower_c = tolower(c);
	if(lower_c == 'u' || lower_c == 'e' || lower_c == 'a' || lower_c == 'o' || lower_c == 'i' ) {
		cout << (char)toupper(lower_c) << endl;
	} else {
		cout << (int) c << endl;
	}
}
