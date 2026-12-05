// Ha Phixah Example Templates Edited 2026-08-10
#include <algorithm>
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
    vi arr(8);
    int out = 0;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        if (x >= 3200) out++;
        else if (x >= 2800) arr[0]++;
        else if (x >= 2400) arr[1]++;
        else if (x >= 2000) arr[2]++;
        else if (x >= 1600) arr[3]++;
        else if (x >= 1200) arr[4]++;
        else if (x >= 800) arr[5]++;
        else if (x >= 400) arr[6]++;
        else arr[7]++;
    }

    int fixed = 0;
    for (auto& x : arr) {
        if (x != 0) fixed++;
    }
    int ans_mi = (fixed == 0 && out > 0) ? 1 : fixed;
    int ans_mx = (fixed == 0 && out > 0) ? out : ans_mi + out;
    cout << ans_mi << ' ' << ans_mx << '\n';

    return 0;
}

