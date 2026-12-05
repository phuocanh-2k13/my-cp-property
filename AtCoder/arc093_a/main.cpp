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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vi arr(n); for (auto& x : arr) cin >> x;

    int totalDis = abs(arr[0]);
    for (int i = 0; i < n - 1; i++) {
        totalDis += abs(arr[i] - arr[i + 1]);
    }
    totalDis += abs(arr[n - 1] - 0);
    for (int i = 0; i < n; i++) {
        int ans = totalDis;
        if (i == 0) {
            ans -= abs(arr[i] - 0);
            ans -= abs(arr[i + 1] - arr[i]);
            ans += abs(arr[i + 1] - 0);
        }
        else if (i == n - 1) {
            ans -= abs(arr[i] - 0);
            ans -= abs(arr[i - 1] - arr[i]);
            ans += abs(arr[i - 1] - 0);
        }
        else {
            ans -= abs(arr[i] - arr[i + 1]);
            ans -= abs(arr[i - 1] - arr[i]);
            ans += abs(arr[i - 1] - arr[i + 1]);
        }
        cout << ans << '\n';
    }


    return 0;
}

