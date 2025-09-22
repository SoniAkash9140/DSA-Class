#include<bits/stdc++.h>
#include<limits.h>
using namespace std;
int main(){
    int n , m ;
    cin >> n >> m ;
    vector<vector<int>> vec(n , vector <int> (m));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> vec[i][j];
        }
    }
     for(int i=0; i<n; i++){
        int sum=0;
        int min=INT_MAX;
        int max=INT_MIN;
        for(int j=0; j<m; j++){
           sum+= vec[i][j];
           if(vec[i][j]>max){
            max=vec[i][j];
           } 
           if(vec[i][j]<min){
            min=vec[i][j];
           }
        }
        cout << sum <<" " << max << " " << min << endl;
    }
    return 0;
}