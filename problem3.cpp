#include <iostream>
using namespace std;


int a, b, c;
int main() {
    cin >> a >> b >> c;
    if (a > b and a>c ) {
        cout << a << " is the largest" << endl;
    }
    else if (b > a and b>c) {
        cout << b << " is the largest" << endl;
    }
    else if (c > b and c>a) {
        cout << c << " is the largest" << endl;
    }

    return 0;
}
