// Ha Phixah Example Templates Edited 2026-08-10
#include <bits/stdc++.h>
using namespace std;

#define ll long long

#define vi vector<int>
#define vll vector<long long>

#define pi pair<int, int>
#define pll pair<long long, long long>

#define si unordered_set<int>
#define sll unordered_set<long long>

#define mi unordered_map<int, int>
#define mll unordered_map<long long, long long>

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

ll solve(ll x, ll a, ll d, ll n) {
    if (x <= a) {
        return abs(x - a);
    } else if (x >= a + (d * (n - 1))) {
        return abs(x - ( a + ( d * ( n - 1 ) ) ) );
    } else {
        ll l = 1, r = n - 1;
        while (l < r) {
            ll mid = l + (r - l) / 2;
            if (x >= a + (mid * d)) {
                l = mid + 1;
            } else if (x < a + (mid * d)) {
                r = mid;
            }
        }
        ll r2 = r - 1;
        r = a + (d * r);
        r2 = a + (d * r2);
        return min(abs(x - r), abs(x - r2));
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll x, a, d, n; cin >> x >> a >> d >> n;
    if (d > 0) {
        cout << solve(x, a, d, n) << '\n';
    } else if (d < 0) {
        a = a + (n - 1) * d;
        d = -d;
        cout << solve(x, a, d, n) << '\n';
    } else {
        cout << abs(x - a) << '\n';
    }
    

    return 0;
}

