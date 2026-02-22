#include <iostream>
using namespace std;
int main () {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        int discA = 100 - (100 * a) / 100;
        int discB =200 - (200 * b) / 100;
        if (discA > discB) {
            cout << "SECOND" << endl;
        } else if (discA < discB) {
            cout << "FIRST" << endl;
        } else {
            cout << "BOTH" << endl;
        }
    }
    return 0;
}