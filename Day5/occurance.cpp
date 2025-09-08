#include <iostream>
// #include <bits/stdc++.h>
#include<vector>
using namespace std;
int main()
{
    int n, count=0;
    cin >> n;
    vector<int> arr;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        arr.push_back(x);
        if(arr[i] == 1) count ++;
    }
    arr.erase(arr.begin()+count);
    for(int it:arr){
        cout << it << " ";
    }
    return 0;
}