
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    string output = "";

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int ans = 0;

        for (int i = 1; i < n; i++) {
            if (s[i] != s[i - 1]) {
                ans++;
            }
        }

        int best = ans;

        for (int i = 1; i < n - 1; i++) {
            int cur = (s[i] != s[i - 1]) + (s[i] != s[i + 1]);
            int after = (s[i - 1] != s[i + 1]);

            best = min(best, ans - cur + after);
        }

        output += to_string(best) + "\n";
    }

    cout << output;

    return 0;
}
