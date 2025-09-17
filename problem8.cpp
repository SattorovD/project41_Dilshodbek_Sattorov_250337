#include <iostream>
using namespace std;


char a;
int main() {
    cin >> a;
    if (isupper(a)) {
        cout << "Uppercase alphabet" << endl;
    }
    else if (islower(a)) {
        cout << "Lowercase alphabet" << endl;
    }
    else {
        cout << "It is not an alphabet" << endl;
    }
    return 0;
}
