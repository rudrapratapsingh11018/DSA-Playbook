
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a = 1, b = 2, c = 3;
    // a and b are playing; c is watching

    bool possible = true;

    for (int i = 0; i < n; i++) {
        int winner;
        cin >> winner;

        if (winner == a) {
            int loser = b;
            b = c;
            c = loser;
        }
        else if (winner == b) {
            int loser = a;
            a = c;
            c = loser;
        }
        else {
            possible = false;
        }
    }

    cout << (possible ? "YES" : "NO") << '\n';

    return 0;
}
