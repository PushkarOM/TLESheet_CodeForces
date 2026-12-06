#include <bits/stdc++.h>
using namespace std;

void solve() {
	string s;
	cin >> s; 
	int n = (int)s.size();
	set<char> c; 
	int k;

	// Loop to find the first repeating character, this defines the perodic string (part which for final k index onwards repeats itself)
	for (k = 0; k < n; k++) { // O(n log n) due to set operations
		if (c.find(s[k]) == c.end()) {
			c.insert(s[k]); // Insert character into the set if not found
		} else {
			break; // Break if a repeating character is found
		}
	}

	// Check if the string is perfectly balanced, check if the entire string is periodic
	for (int i = k; i < n; i++) { 
		if (s[i] != s[i - k]) {
			cout << "NO" << endl; 
			return;
		}
	}
	cout << "YES" << endl; 
}

// Time Complexity (TC): O(n log n)
// Space Complexity (SC): O(n)

int main() {
#ifndef ONLINE_JUDGE
	freopen("Error.txt", "w", stderr);
#endif
	int t = 1;
	cin >> t; 
	while (t--) {
		solve(); 
	}
}
