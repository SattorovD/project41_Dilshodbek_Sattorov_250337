#include <iostream>
using namespace std;


float x, y, a, b;
int main() {
    cout << "Enter weight and price of package 1: " << endl;
    cin >> x >> y;
    cout << "Enter weight and price of package 2: " << endl;
    cin >> a >> b;
    if (b*(x/a) == y) {
        cout << "Two packages have the same price" << endl;
    }
    else if (b*(x/a) > y) {
        cout << "Package 1 has a better price" << endl;
    }
    else if (b*(x/a) < y) {
        cout << "Package 2 has a better price" << endl;
    }
    return 0;
}
