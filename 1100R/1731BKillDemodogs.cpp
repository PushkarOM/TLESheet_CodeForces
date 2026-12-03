#include <bits/stdc++.h>

#define ll long long

using namespace std;

const ll mod = 1e9 + 7;

// in the grid, according to the given conditions, 
// most optimum route is down -> right repeated again and again

void solve() {
    ll n;
    cin >> n;

    ll a = n % mod;
    ll b = (n + 1) % mod;
    ll c = (4 * n - 1) % mod;

    ll ans = (a * b) % mod;
    ans = (ans * c) % mod;
    ans = (ans * 337) % mod;

    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
}