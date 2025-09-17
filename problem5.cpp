#include <iostream>
using namespace std;


int a;
int main() {
    cin >> a;
    if (a % 4 == 0) {
        if (a % 400 == 0) {
            cout << a << " is a leap year" << endl;
        }
        else if (a % 4 == 0 && a % 100 != 0) {
            cout << a << " is a leap year" << endl;
        }
        else if (a % 4 == 0 && a % 100 == 0) {
            cout << a << " is not a leap year" << endl;
        }
    }
    else {
        cout << a << " is not a leap year" << endl;
    }
    return 0;
}
