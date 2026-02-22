#include <iostream>
using namespace std;
int main () {
    int t;
    cin >> t;
    while (t--) {
        int n;
        double a, b;
        cin >> n >> a >> b;
        cout << (n * a) + b << endl;
    }
    return 0;
}