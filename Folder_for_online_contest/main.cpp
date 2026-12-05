#include <bits/stdc++.h>
using namespace std;

#define ll long long int

#define vi vector<int>
#define vll vector<ll>

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const ll MOD = 1e9+7;

int n;
bool isValid(int i, int j) {
    return (i >= 0 && i < n && j >= 0 && j < n); 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    vector<vi> arr(n, vi(n));
    for (auto& x : arr) {
        for (auto& y : x) {
            cin >> y;
        }
    }

    vector<pair<int, int>> dir = {
        { 1, 0 }, { 0, 1 }, { -1, 0 }, { 0, -1 }
    };

    vector<vi> dp(n + 1, vi(n + 1, INT_MAX));
    dp[0][0] = 1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            bool isOdd = (dp[i][j] + 1) % 2;
            for (auto& [x, y] : dir) {
                if (isValid(i + x, j + y)) {
                    if (isOdd) {
                        if (arr[i + x][j + y] > arr[i][j]) {
                            dp[i + x][j + y] = min(dp[i + x][j + y], dp[i][j] + 1);
                        }
                    } else {
                        if (arr[i + x][j + y] < arr[i][j]) {
                            dp[i + x][j + y] = min(dp[i + x][j + y], dp[i][j] + 1);
                        }
                    }
                }
            }
        }
    }

    for (auto& x : dp) {
        for (auto& y : x) {
            cerr << y << ' ';
        }
        cerr << '\n';
    }

    if (dp[n][n] == INT_MAX) cout << -1 << '\n';
    else cout << dp[n - 1][n - 1] << '\n';

    return 0;
}

