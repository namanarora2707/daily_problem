
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> ans;

    while (t--) {
        int n;
        cin >> n;

        int neg = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x == -1) {
                neg++;
            }
        }

        if (n % 2 == 0 && neg % 2 == (n / 2) % 2) {
            ans.push_back("YES");
        } else {
            ans.push_back("NO");
        }
    }

    // Print all answers after taking all inputs
    for (string s : ans) {
        cout << s << '\n';
    }

    return 0;
}
