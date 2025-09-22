#include <bits/stdc++.h>
using namespace std;

int main() {
	int n, m, x;
	cin >> n >> m;
	
	vector<int> arr(n);
	vector<int> brr(m);

    for(int i=0; i<n; i++){
        cin >> x;
        arr[i] = x;
    }
    
    for(int i=0; i<m; i++){
        cin >> x;
        brr[i] = x;
    }
    
    vector<int> ans;
    int count = 0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(arr[j] > brr[i]) count ++;
        }
        ans.push_back(count);
        count = 0;
    }
    
    for(int i=0; i<ans.size(); i++){
        cout << ans[i] << " ";
    }
}