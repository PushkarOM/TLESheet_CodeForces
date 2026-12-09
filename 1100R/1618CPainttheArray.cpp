#include<bits/stdc++.h>

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){

        int n;
        cin >> n;

        vector<long long> arr(n);
        for(auto& it: arr) cin >> it;

        long long g1 = 0, g2 = 0;

        for(int i = 0; i < n; i++){
            if(i % 2 == 0) g1 = gcd(g1, arr[i]);
            else g2 = gcd(g2, arr[i]);
        }

        bool valid = true;

        for (int i = 1; i < n; i += 2) {
            if (arr[i] % g1 == 0) {
                valid = false;
                break;
            }
        }

        if (valid) {
            cout << g1 << '\n';
            continue;
        }

        valid = true;

        for (int i = 0; i < n; i += 2) {
            if (arr[i] % g2 == 0) {
                valid = false;
                break;
            }
        }

        if (valid)
            cout << g2 << '\n';
        else
            cout << 0 << '\n';

    }
}