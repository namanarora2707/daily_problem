
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    const int INF = 1e9;
    int ans = INF;

    // Try every possible total number of L characters.
    for (int m = 0; m <= n; m++) {

        // dp[i][r] = minimum flips after processing i positions
        // with exactly r R characters.
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, INF));

        dp[0][0] = 0;

        for (int i = 0; i < n; i++) {

            for (int r = 0; r <= i; r++) {

                if (dp[i][r] == INF)
                    continue;

                int l = i - r;

                // Option 1: Make the current piggy face R.
                // It needs at least k L characters after it.
                if (l <= m - k) {

                    int cost = (s[i] == 'R' ? 0 : 1);

                    dp[i + 1][r + 1] = min(
                        dp[i + 1][r + 1],
                        dp[i][r] + cost
                    );
                }

                // Option 2: Make the current piggy face L.
                // It needs at least k R characters before it.
                if (r >= k) {

                    int cost = (s[i] == 'L' ? 0 : 1);

                    dp[i + 1][r] = min(
                        dp[i + 1][r],
                        dp[i][r] + cost
                    );
                }
            }
        }

        // Exactly n-m R characters and m L characters.
        ans = min(ans, dp[n][n - m]);
    }

    if (ans == INF)
        cout << -1 << '\n';
    else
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
