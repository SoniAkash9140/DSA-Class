#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;   // guaranteed even
    int arr[n];
    int sum1 = 0, sum2 = 0;

    // input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if(i<n/2){
            sum1+=arr[i];
        } else{
            sum2+=arr[i];   
        } 
    }
    if(sum1>sum2){
        cout << "YES" << endl;
    } else{
        cout << "NO" << endl;
    }  

    return 0;
}
