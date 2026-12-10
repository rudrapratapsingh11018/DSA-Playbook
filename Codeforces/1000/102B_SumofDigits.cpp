#include <bits/stdc++.h>
using namespace std;

int main() {
    string n;
    cin >> n;

    int count = 0;

    // Repeat until the number becomes a single digit
    while (n.length() > 1) {
        int sum = 0;

        // Calculate the sum of all digits
        for (char digit : n) {
            sum += digit - '0';
        }

        n = to_string(sum);
        count++;
    }

    cout << count << '\n';

    return 0;
}
