
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<string> answers;

    while (t--) {
        long long n, k, m;
        cin >> n >> k >> m;

        if (k > m) {
            answers.push_back("NO");
            continue;
        }

        stringstream ss;
        ss << "YES\n";

        for (int i = 1; i <= n; i++) {
            if (i < k) {
                ss << 1 << " ";
            }
            else if (i == k) {
                ss << m - k + 1 << " ";
            }
            else {
                ss << 1 << " ";
            }
        }

        ss << "\n";
        answers.push_back(ss.str());
    }

    for (string s : answers) {
        cout << s;
    }

    return 0;
}
