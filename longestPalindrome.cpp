
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<long long> ans;

    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        if (a > b) swap(a, b);
        if (b > c) swap(b, c);
        if (a > b) swap(a, b);

        ans.push_back(min(b, c - a));
    }

    for (long long x : ans) {
        cout << x << '\n';
    }

    return 0;
}
