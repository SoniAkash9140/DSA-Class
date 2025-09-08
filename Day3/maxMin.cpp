
#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        int m;
        cin >> m ;
        int arr[m];
        for(int j=0; j<m; j++){
            cin >> arr[j];
        }
        int *maxvalue=max_element(arr,arr+m);
        int *minvalue=min_element(arr, arr+m);
        int sum=accumulate(arr , arr+m , 0);
        float avg=(float)sum/m;
        cout << *maxvalue << " " << *minvalue << " " << sum << " " << fixed << setprecision(1) <<avg << endl;
    }
    return 0;
}