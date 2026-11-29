
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> a(n);

    map<long long, int> freq;

    long long sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        sum += a[i];
        freq[a[i]]++;
    }

    int mx = 0;
    long long x = 0;

    // Find the maximum frequency
    for (auto it : freq) {
        if (it.second > mx) {
            mx = it.second;
            x = it.first;
        }
    }

    // Case 1: All cards can be played
    if (mx <= (n + 1) / 2) {
        cout << sum << '\n';
    }

    // Case 2: One value occurs too frequently
    else {
        long long other = n - mx;

        long long ans = sum - (mx * x)
                      + (other + 2) * x;

        cout << ans << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
