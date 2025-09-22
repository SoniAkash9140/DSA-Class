#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n , k ,x;
    cin >> n >> k ;
    vector<int> arr;
    for(int i=0; i<n; i++){
        cin >> x;
        arr.push_back(x);
    }
    
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]+arr[j]==k){
                cout << arr[i] << " " << arr[j] << endl;
            }
        }
    }
}
