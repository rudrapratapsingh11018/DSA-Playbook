
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    // Calculate tiles required in each direction
    long long length = (n + a - 1) / a;
    long long width = (m + a - 1) / a;

    // Total number of tiles
    cout << length * width << '\n';

    return 0;
}
