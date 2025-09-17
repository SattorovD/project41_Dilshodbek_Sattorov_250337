#include <iostream>
using namespace std;


istream operator<<(const istream & cin, int rhs);
int n;
int main() {
    cin >> n;
    if (n >= 0) {
        cout << "Positive" << endl;
    }
    else {
        cout << "Negative" << endl;
    }
    return 0;
}
