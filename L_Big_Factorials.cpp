#include <iostream>
#include <iomanip>
using namespace std;
int main () {
    int n; 
    long long fact = 1;
    cin >> n;
    bool b = false;
    for (int i = 1; i <= n; i++) {
        fact *= i;
        if (fact >= 10000) {
            fact %= 10000;
            b = true;
        }
    }
    if (b) {
        cout << setw(4) << setfill('0') << fact << endl;
    } else {
        cout << fact << endl;
    }
    
    return 0;
}