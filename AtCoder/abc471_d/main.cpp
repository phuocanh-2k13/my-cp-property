// Ha Phixah Example Templates Edited 2026-08-10
#include <bits/stdc++.h>
#include <queue>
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

    ll q, v; cin >> q >> v;
    priority_queue<ll, vll> arr;
    while (q--) {
        int t; cin >> t;
        if (t == 1) {
            ll t, w; cin >> t >> w;
            arr.push(w - t);
        } else {
            ll t; cin >> t;
            if (arr.empty()) cout << -1 << '\n';
            else {
                ll x = arr.top();
                arr.pop();
                cout << min(x + t, v) << '\n';
            }
        }
    }

    return 0;
}

