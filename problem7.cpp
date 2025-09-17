#include <iostream>
using namespace std;


float a, b, c;
int main() {
    cin >> a >> b >> c;
    if ((a +b + c) == 180) {
        cout << "Triangle is valid" << endl;
    }
    else {
        cout << "Triangle is not valid" << endl;
    }
    return 0;
}
