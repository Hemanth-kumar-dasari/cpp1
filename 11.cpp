#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, d, root1, root2;
    cin >> a >> b >> c;
    d = b*b - 4*a*c;
    if (d > 0) {
        root1 = (-b + sqrt(d)) / (2*a);
        root2 = (-b - sqrt(d)) / (2*a);
        cout << "Roots are real and different: " << root1 << " " << root2 << endl;
    } else if (d == 0) {
        root1 = -b / (2*a);
        cout << "Roots are real and equal: " << root1 << endl;
    } else {
        double realPart = -b / (2*a);
        double imagPart = sqrt(-d) / (2*a);
        cout << "Roots are complex: " << realPart << "+" << imagPart << "i "
             << realPart << "-" << imagPart << "i" << endl;
    }
    cout << "Roll No: 24B11CS096" << endl;
    return 0;
}
