// Ha Phixah Example Templates Edited 2026-08-10
#include <bits/stdc++.h>
#include <unordered_map>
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

int h, w;

bool inSquare(int i, int j) {
    if ((i >= 0 && i < h) && (j >= 0 && j < w)) return true;
    else return false;
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> h >> w;
    vector<string> mz(h);
    for (auto& s : mz) cin >> s;

    vector<pair<int, int>> conv = {
        {-1, -1}, {-1, 0}, {-1, 1},
        {0, -1},  {0, 1},
        {1, -1},  {1, 0},  {1, 1}
    };

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (mz[i][j] == '#') cout << '#';
            else {
                int count = 0;
                for (auto& [offI, offJ] : conv) {
                    if (inSquare(i + offI, j + offJ)) {
                        if (mz[i + offI][j + offJ] == '#') count++;
                    }
                }
                cout << count;
            }
        }
        cout << '\n';
    }

    return 0;
}

