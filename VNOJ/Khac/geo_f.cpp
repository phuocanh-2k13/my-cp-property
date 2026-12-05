#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define vi vector<int>
#define vll vector<ll>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()

double calcDist(double x1, double y1, double x2, double y2) {
    double distX = abs(x1 - x2);
    double distY = abs(y1 - y2);
    return hypot(distX, distY);
} 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    pair<double, double> A, B, C;
    cin >> A.first >> A.second >> B.first >> B.second >> C.first >> C.second;

    double AB = calcDist(A.first, A.second, B.first, B.second);
    double BC = calcDist(B.first, B.second, C.first, C.second);
    double AC = calcDist(A.first, A.second, C.first, C.second);

    double p = (AB + BC + AC) / 2;
    double area = sqrt(max(0.0, p * (p - AB) * (p - BC) * (p - AC)));
    double ans = area * 2 / BC;
    cout << fixed << setprecision(8) << ans << '\n';

    return 0;
}
