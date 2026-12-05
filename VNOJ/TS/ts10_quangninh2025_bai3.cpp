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

    int n, k; cin >> n >> k;
    vi arr(n); for (auto& x : arr) cin >> x;

    int l = 1, r = n;
    int ans = 0;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        vi pref(n + 1);
        for (int i = 1; i <= n; i++) {
            pref[i] = pref[i - 1] + (arr[i - 1] >= mid ? 1 : -1);   
        }

        bool this_bool = false;
        int min_P = 0;
        for (int R = k; R <= n; R++) {
            min_P = min(min_P, pref[R - k]);
            if (pref[R] > min_P) this_bool = true;
        }

        if (this_bool) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }

    cout << ans << '\n';

    return 0;
}
