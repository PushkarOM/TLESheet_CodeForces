#include <bits/stdc++.h>

using namespace std;

/*
Mathematical Observation:

Every operation subtracts the chosen element from all remaining
elements.

Suppose the original array is:
a, b, c, d

Remove b:
a-b, c-b, d-b

Remove c-b:
a-c, d-c

Remove d-c:
a-d

Notice that all intermediate elements cancel out.

Therefore, the final remaining element is always the difference
between two elements from the original array.

To obtain k, we simply need to find two elements such that:

larger_element - smaller_element = k

We sort the array and use two pointers to find such a pair.

If a pair exists, print YES; otherwise, print NO.

Time Complexity: O(n log n)
Space Complexity: O(1) auxiliary space.
*/


void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (auto& x : arr) cin >> x;

    sort(arr.begin(), arr.end());

    int i = 0, j = 1;

    while (j < n) {
        if (i == j) {
            j++;
            continue;
        }

        int diff = arr[j] - arr[i];

        if (diff == k) {
            cout << "YES\n";
            return;
        }
        else if (diff < k) {
            j++;
        }
        else {
            i++;
        }
    }

    cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) solve();
}