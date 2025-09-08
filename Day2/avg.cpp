#include<bits/stdc++.h>
using namespace std;
int main(){
    int n1 , n2 , n3;
    cin>>n1>>n2>>n3;
    float avg=(n1+n2)/2.0;
    cout<<avg<<endl;
    if(avg>=n3){
        cout<<"YES"<<endl;
    } else{
        cout << "NO" << endl;
    }
    return 0;
}
