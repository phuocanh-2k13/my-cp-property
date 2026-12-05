#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define vi vector<int>
#define vll vector<ll>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()

const ll MOD = 1e9+7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n, v; cin >> n >> v;
    vll arr(n); for (auto& x : arr) cin >> x;

    vll dp(v + 1, INT_MAX);
    dp[0] = 0;
    for (int i = 0; i < v; i++) {
        for (auto& x : arr) {
            if (i + x <= v) {
                dp[i + x] = min(dp[i + x], dp[i] + 1);
            }
        }
    }

    if (dp[v] == INT_MAX) cout << -1 << '\n';
    else cout << dp[v] << '\n';

    return 0;
}
