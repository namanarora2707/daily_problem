
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;  // Read total test cases

    vector<int> ans;  // Store all answers

    for (int i = 0; i < t; i++) {
        int k, x;
        cin >> k >> x;  // Read each test case

        int n = k * x + 1;  // Calculate minimum impossible length

        ans.push_back(n);  // Store the answer
    }

    for (int i = 0; i < t; i++) {
        cout << ans[i] << endl;  // Print all answers together
    }

    return 0;
}
