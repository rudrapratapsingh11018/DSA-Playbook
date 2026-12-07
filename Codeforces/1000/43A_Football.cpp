
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    string team1, team2, goal;

    int count1 = 0, count2 = 0;

    for (int i = 0; i < n; i++) {
        cin >> goal;

        if (team1.empty() || goal == team1) {
            team1 = goal;
            count1++;
        }
        else {
            team2 = goal;
            count2++;
        }
    }

    if (count1 > count2)
        cout << team1 << '\n';
    else
        cout << team2 << '\n';

    return 0;
}
