#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int first, second, secondLast, last;
    int x;

    // read first two elements
    cin >> first >> second;

    // read middle elements but only keep track of last two
    for (int i = 2; i < n; i++) {
        cin >> x;
        if (i == n - 2) secondLast = x;
        if (i == n - 1) last = x;
    }

    cout << (first + second) << endl;
    cout << (secondLast + last) << endl;

    return 0;
}
