
#include <bits/stdc++.h>
using namespace std;

int main() {
    int x;
    cin >> x;

    int count = 0;

    // Count the number of set bits in x
    while (x > 0) {
        count += x % 2;
        x /= 2;
    }

    cout << count << '\n';

    return 0;
}
