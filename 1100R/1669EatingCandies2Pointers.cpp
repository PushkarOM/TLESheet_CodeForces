#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> arr(n);
        for (auto& it : arr) cin >> it;

        int left = 0, right = n - 1;
        int alice = 0, bob = 0;
        int maxCandies = 0;

        while (left <= right) {

            if (alice <= bob) {
                alice += arr[left];
                left++;
            }
            else {
                bob += arr[right];
                right--;
            }

            if (alice == bob) {
                maxCandies = max(
                    maxCandies,
                    left + (n - 1 - right)
                );
            }
        }

        cout << maxCandies << '\n';
    }
}