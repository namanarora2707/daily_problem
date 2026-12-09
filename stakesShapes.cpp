
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;

        int n = x + y + z;
        char move;

        // Choose Bob's move that beats
        // Alice's most frequent move.
        if (x >= y && x >= z) {
            move = 'P';  // Paper beats Rock
        }
        else if (y >= x && y >= z) {
            move = 'R';  // Rock beats Scissors
        }
        else {
            move = 'S';  // Scissors beats Paper
        }

        // Bob plays the same move in every round.
        cout << string(n, move) << '\n';
    }

    return 0;
}
