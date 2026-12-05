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

    int n; cin >> n;
    vll arr(n); for (auto& x : arr) cin >> x;

    int counter = 1;
    stack<ll> st; st.push(arr[0]);
    int is_inc = 2;
    for (int i = 1; i < n; i++) {
        if (arr[i] > st.top() && (is_inc == 2 || is_inc == 0)) {
            st.push(arr[i]);
            is_inc = 0;
        } else if (arr[i] < st.top() && (is_inc == 2 || is_inc == 1)) {
            st.push(arr[i]);
            is_inc = 1;
        } else if (arr[i] == st.top()) {
            st.push(arr[i]);
        } else {
            while (!st.empty()) st.pop();
            st.push(arr[i]);
            is_inc = 2;
            counter++;
        }
    }

    cout << counter << '\n';

    return 0;
}
