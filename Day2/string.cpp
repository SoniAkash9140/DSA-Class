#include<bits/stdc++.h>
using namespace std;
int main(){
    string str=" ";
    getline(cin,str);
    int n=str.length();
    cout << n << endl;
    count (str.begin(), str.end(), '&');
    count(str.begin(), str.end(), '#');
    if((count (str.begin(), str.end(), '&')>=1) && (count(str.begin(), str.end(), '#')>=1) && (n%2==0)){
        cout << "YES" << endl;
    } else{
        cout << "NO" << endl;
    }
}