#include <iostream>
using namespace std;


float a, b, c;
float x1, x2;
int main() {
    cin >> a >> b >> c;
    x1 = (-b + sqrt((b*b - 4*a*c)))/(2*a);
    x2 = (-b - sqrt((b*b - 4*a*c)))/(2*a);
    cout << "x1=" << x1 << " x2=" << x2 << endl;
    return 0;
}
