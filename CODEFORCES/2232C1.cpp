#include<bits/stdc++.h>
using namespace std;

#define ll long long int
#define vi vector<int>
#define vll vector<ll>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()

int x, s;
int calc(string& u, int m) {
    int T = 0, ans = 0;
    for (auto& c : u) {
        if (c == 'I') {
            if (T < x) {
                T++;
                ans++;
            }
        } else if (c == 'E') {
            if (ans < T * s) {
                ans++;
            }
        } else {
            if (m-->0) {
                if (T < x) {
                    T++;
                    ans++;
                } 
            } else {
                if (ans < T * s) ans++;
            }
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n >> x >> s;
        string u; cin >> u;

        int na = 0;
        for (auto& c : u) {
            if (c == 'A') na++;
        }

        int ans = INT_MIN;
        for (int i = 0; i <= na; i++) {
            ans = max(ans, calc(u, i));
        }    
        cout << ans << '\n';
    }

    return 0;
}
