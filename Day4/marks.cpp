#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    cout << "Enter the elements";
    int arr[n];
    
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    sort(arr , arr+n , greater<int>());
    int top5=accumulate(arr,arr+5,0);
    cout << top5 << endl;
    for(int i=n-5; i<=n-1; i++){
        cout << arr[i] << " ";
    }
    return 0;
}