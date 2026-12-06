#include<bits/stdc++.h>

using namespace std;

// helper
int binarySearch(const std::vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        // Avoids potential integer overflow compared to (left + right) / 2
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid; // Target found, return its index
        } 
        else if (arr[mid] < target) {
            left = mid + 1; // Search the right half
        } 
        else {
            right = mid - 1; // Search the left half
        }
    }

    return -1; // Target not found
}


int main(){

    int t;
    cin >> t;

    while(t--){

        int n;
        cin >> n;

        vector<int> arr(n);
        for(auto& it : arr) cin >> it;

        vector<int> preffix(n), suffix(n);
        preffix[0] = arr[0];
        suffix[n-1] = arr[n-1];

        for(int i = 1; i < n; i++){
            preffix[i] = preffix[i-1] + arr[i];
        }

        for(int i = n-2; i >= 0; i--){
            suffix[i] = suffix[i+1] + arr[i];
        }

        int maxCandies = 0;
        for(int i = n-1; i>= 0; i--){
            int index = binarySearch(preffix, suffix[i]);

            if(index != -1 && index < i){
                maxCandies = max(maxCandies, index + 1 + (n - i));
            }
        }

        cout << maxCandies << "\n";

    }
}
