#include <iostream>
using namespace std;


int a;
int main() {
    cin >> a;
    if (a < 20 ) {
        cout << "too slow" << endl;
    }
    else if (a > 80) {
        cout << "too fast" << endl;
    }
    else {
        cout << "just right" << endl;
    }
    return 0;
}
