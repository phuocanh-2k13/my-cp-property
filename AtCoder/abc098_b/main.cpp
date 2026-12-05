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
    string s; cin >> s;

    vector<vi> arr(26, vi(n + 1));
    for (int i = 0; i < n; i++) {
        arr[s[i] - 'a'][i + 1] = 1;
    }

    for (auto& st : arr) {
        for (int i = 1; i <= n; i++) {
            st[i] += st[i - 1];
        }
    }

    int larg = INT_MIN;
    for (int i = 1; i < n; i++) {
        int curr = 0;
        for (auto& st : arr) {
            if ((st[i] - st[0]) > 0 && (st[n] - st[i]) > 0) {
                curr++;
            }
        }
        larg = max(larg, curr);
    }

    cout << larg << '\n';

    return 0;
}

