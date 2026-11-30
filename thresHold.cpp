
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    long long minOdd = LLONG_MAX;
    long long maxEven = LLONG_MIN;

    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;

        if (i % 2 == 1) {
            minOdd = min(minOdd, x);
        } 
        else {
            maxEven = max(maxEven, x);
        }
    }

    if (n % 2 == 0 && maxEven + 1 < minOdd) {
        cout << "YES\n";
    } 
    else {
        cout << "NO\n";
    }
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
