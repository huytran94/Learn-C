#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int x1, y1, x2, y2;
    double distance;
    
	cin >> x1 >> y1 >> x2 >> y2;
    
    if (x1 == x2 && y1 == y2) {
        distance = 0.0;
    }
    else if (x1 == x2) {
        distance = abs(y2 - y1);
    }
    else if (y1 == y2) {
        distance = abs(x2 - x1); // Horizontal alignment
    }
    else {
        // General case: d = sqrt((x2 - x1)^2 + (y2 - y1)^2)
        long long dx = (long long)(x2 - x1);
        long long dy = (long long)(y2 - y1);
        distance = sqrt(dx * dx + dy * dy);
    }
    
    // Output with 2 decimal places
    cout << fixed << setprecision(2) << distance << endl;
    
    return 0;
}
