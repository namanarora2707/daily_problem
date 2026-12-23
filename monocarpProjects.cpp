
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<long long> ans(t);

    for (int j = 0; j < t; j++) {
        long long x, y, k;
        cin >> x >> y >> k;

        long long d = y - x;
        long long sum = 0;

        long long limit = min(x + k - 1, d);

        for (long long a = x; a <= limit; a++) {
            sum += d % a;
        }

        long long count = max(0LL, limit - x + 1);

        sum += (k - count) * d;

        ans[j] = sum;
    }

    // Print all answers after taking all inputs
    for (int j = 0; j < t; j++) {
        cout << ans[j] << '\n';
    }

    return 0;
}
