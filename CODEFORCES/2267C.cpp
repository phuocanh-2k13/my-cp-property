#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define vi vector<int>
#define vll vector<ll>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()

vll cnt(300006);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n, x; cin >> n >> x;
        vll arr(n);
        ll max_val = 0;
        for (auto& val : arr) {
            cin >> val;
            cnt[val]++;
            max_val = max(max_val, val);
        }

        vll divis;
        for (ll d = 1; d * d <= x; d++) {
            if (x % d == 0) {
                divis.push_back(d);
                if (d * d != x) {
                    divis.push_back(x / d);
                }
            }
        }

        ll ans = 0;
        for (auto& d : divis) {
            if (d == 1) continue;
            ll sum_d = 0;
            for (ll m = d; m <= max_val; m += d) {
                if (cnt[m] > 0) {
                    sum_d += cnt[m] * m;
                }
            }
            ans = max(ans, sum_d);
        }
        cout << ans << '\n';
        for (auto& x : arr) {
            cnt[x] = 0;
        }
    }

    return 0;
}
