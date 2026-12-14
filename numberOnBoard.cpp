
#include <bits/stdc++.h>
using namespace std;

long long sum(int a, int b) {
    if (a > b) return 0;
    return 1LL * (a + b) * (b - a + 1) / 2;
}

int solve(int l, int r) {
    int n = r - l + 1;

    long long total = sum(l, r);

    for (int k = 0; k < n; k++) {
        for (int x = l; x <= r; x++) {

            long long target = total - x;

            long long mn;
            if (x > l + k - 1)
                mn = sum(l, l + k - 1);
            else
                mn = sum(l, l + k) - x;

            long long mx;
            if (x < r - k + 1)
                mx = sum(r - k + 1, r);
            else
                mx = sum(r - k, r) - x;

            if (mn <= target && target <= mx)
                return k;
        }
    }

    return n - 1;
}

int main() {
    int t;
    cin >> t;

    vector<pair<int, int>> testCases(t);

    // Take all inputs first
    for (int i = 0; i < t; i++) {
        cin >> testCases[i].first >> testCases[i].second;
    }

    // Print all outputs after taking all inputs
    for (int i = 0; i < t; i++) {
        int l = testCases[i].first;
        int r = testCases[i].second;

        cout << solve(l, r) << '\n';
    }

    return 0;
}
