#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int n;
    cin >> n;
    int pass=0;
    int fail=0;
    for(int i=0; i<n; i++){
        string status;
        cin>>status;
        int num;
        cin>>num;
        if(status=="Pass" && num>75){
            pass++;
        } else if (status=="Fail" && num<50){
            fail++;
        }
    }
    cout << pass << " " <<fail << endl;
    return 0;
}
