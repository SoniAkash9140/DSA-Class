#include<bits/stdc++.h>

using namespace std;
int main() {
    int n;
    cin >> n;
    vector < int > arr;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arr.push_back(x);
    }
    int min = * min_element(arr.begin(), arr.end());
    int max = * max_element(arr.begin(), arr.end());
    int MIN = find(arr.begin(), arr.end(), min)-arr.begin();
    int MAX = find(arr.begin(), arr.end(), max)-arr.begin();
    if (MIN < MAX) {
        vector < int > a;
        for (int j = MIN; j < MAX; j++) {
            a.push_back(arr[j]);
        }
        for (int k = 0; k < MIN; k++) {
            a.push_back(arr[k]);
        }
        for (int l = MAX; l < n; l++) {
            a.push_back(arr[l]);
        }
        for(int e:a){
            cout << e << " ";
        }
    }
    return 0;

}