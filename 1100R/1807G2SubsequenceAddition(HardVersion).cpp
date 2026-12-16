#include<bits/stdc++.h> 

using namespace std;

typedef long long ll;

int main(){

    int t; cin >> t;

    while(t--){

        int n; cin >> n;
        vector<int> arr(n);

        for(auto& it: arr) cin >> it;

        sort(arr.begin(), arr.end());

        if(arr[0] != 1){
            cout << "NO\n";
            continue;
        }

        ll sum = 1;
        bool flag = true;

        for(int i = 1; i < n; i++){

            if(arr[i] > sum){
                cout << "NO\n";
                flag = false;
                break;
            }

            sum += arr[i];
        }

        if(!flag) continue;
        else cout << "YES\n";
    }

}