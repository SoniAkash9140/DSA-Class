#include <bits/stdc++.h>
using namespace std;

int main() {
    string str1;
    getline(cin , str1);
    string str2;
    cin >> str2;
    int n;
    cin >> n;

    for (int i = n; i < str1.length(); i=i+n+1) {
        str1.insert(i,str2);
    }
    cout << str1 << endl;

    return 0;
}
