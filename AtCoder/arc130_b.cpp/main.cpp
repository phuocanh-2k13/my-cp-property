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

struct Quest {
    int t, n, c;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll h, w, c, q; cin >> h >> w >> c >> q;
    vector<Quest> arr(q);
    for (auto& x : arr) {
        cin >> x.t >> x.n >> x.c;
    }

    ll rem_row = h, rem_col = w;
    vll colors(c + 1);
    set<ll> row_done, col_done;
    for (int i = arr.size() - 1; i >= 0; i--) {
        int t = arr[i].t;
        int n = arr[i].n;
        int c = arr[i].c;
        if (t == 1) {
            if (row_done.find(n) == row_done.end()) {
                colors[c] += rem_col;
                rem_row--;
                row_done.insert(n);
            }
        } else {
            if (col_done.find(n) == col_done.end()) {
                colors[c] += rem_row;
                rem_col--;
                col_done.insert(n);
            }
        }
    }

    for (int i = 1; i <= c; i++) cout << colors[i] << ' ';
    cout << '\n';

    return 0;
}

