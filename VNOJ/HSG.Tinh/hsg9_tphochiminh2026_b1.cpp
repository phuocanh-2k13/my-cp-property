#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define vi vector<int>
#define vll vector<ll>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("TRAMCB.inp", "r", stdin);
    freopen("TRAMCB.out", "w", stdout);

    ll n, m; cin >> n >> m;
    ll x = gcd(n, m);
    cout << x << '\n';
    cout << (n / x) << ' ' << (m / x) << '\n';

    return 0;
}
