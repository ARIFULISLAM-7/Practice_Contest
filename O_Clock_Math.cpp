#include <bits/stdc++.h>
#include <iomanip>
using namespace std;
int main () {
    int h, m; 
    cin >> h >> m;
    double h_angle = h * 30 + m * 0.5;
    double m_angle = m * 6;
    double angle = abs(h_angle - m_angle);
    if (angle > 180) {
        angle = 360 - angle;
    }
    cout << fixed << setprecision (7) << angle << endl;
    return 0;
}