#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    int ans = INT_MAX;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (x != i) {
            ans &= x;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}

/*
Concept: Bitwise AND of Misplaced Elements

To sort the permutation, every element that is not already at its
correct position must participate in at least one swap.

For a valid swap:
    a & b = X

The bits of X must be present in both a and b. Therefore, X must
be a subset of the set bits of every misplaced element.

To maximize X, take the bitwise AND of all misplaced elements:

    X = p[i1] & p[i2] & p[i3] & ...

where p[i] != i.

This is both necessary and sufficient, and can be computed in
O(n) time using a single variable.

Complexity:
    Time:  O(n)
    Space: O(1)
*/