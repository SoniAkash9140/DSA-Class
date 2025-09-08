#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;
        string str;
        cin >> str;

        if (str == "INT") {
            vector<int> arr(m);
            for (int j = 0; j < m; j++) {
                cin >> arr[j];
            }
            cout << accumulate(arr.begin(), arr.end(), 0) << endl;
        } else {
            vector<string> arr(m);
            int maxLen = 0;
            for (int k = 0; k < m; k++) {
                cin >> arr[k];
                maxLen = max(maxLen, (int)arr[k].length());
            }
            cout << maxLen << endl;
        }
    }
    return 0;
}
