
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    vector<int> answers(t);

    for (int tc = 0; tc < t; tc++) {
        int n, m;
        cin >> n >> m;

        vector<int> freq(m + 1, 0);

        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            freq[a]++;
        }

        int ans = 0;

        for (int x = 1; x <= m; x++) {
            int cnt = freq[x];

            for (int i = x + 1; i <= m; i++) {
                if (i - x == x) {
                    cnt += freq[i];
                }
            }

            ans = max(ans, cnt);
        }

        answers[tc] = ans;
    }

    for (int i = 0; i < t; i++) {
        cout << answers[i] << '\n';
    }

    return 0;
}
