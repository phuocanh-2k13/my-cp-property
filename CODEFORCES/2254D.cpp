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

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vll b(n); 
        map<ll, ll> freq;
        for (auto& x : b) {
            cin >> x;
            freq[x]++;
        }
        if (!freq.count(0)) {
            cout << -1 << '\n';
            continue;
        } 

        map<ll, ll> ans;
        ll prev_shad = 0, prev_cnt = 0, lst = 0;
        bool ok = true;
        for (auto& [curr_shad, curr_cnt] : freq) {
            if (curr_shad != 0) {
                ll diff = (curr_shad - prev_shad);
                if (diff % prev_cnt != 0) {
                    ok = false;
                    break;
                }

                ll this_shad = diff / prev_cnt;
                if (this_shad <= lst) {
                    ok = false;
                    break;
                }

                ans[prev_shad] = this_shad;
                lst = this_shad;
            }
            prev_shad = curr_shad;
            prev_cnt = curr_cnt;
        }

        if (!ok) {
            cout << -1 << '\n';
            continue;
        }

        ans[prev_shad] = lst + 1;
        for (int i = 0; i < n; ++i) cout << ans[b[i]] << " \n"[i == n - 1];
    }

    return 0;
}
