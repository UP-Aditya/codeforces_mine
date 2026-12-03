#include<bits/stdc++.h>
using namespace std;
#define int long long
int32_t main(){
    int t;
    cin >> t;
    while(t--){
        int n,q;
        cin >> n >> q;
        vector<int> v(n);
        vector<int> p(n+1,0);    // ❤️❤️
        for(int i=0;i<n;i++){
            cin >> v[i];
            p[i+1] = p[i] + v[i];
        }
        int sum = p[n];
        while(q--){
            int l,r,k;
            cin >> l >> r >> k;
            int sem1 = p[r] - p[l-1];
           int f = sum - sem1 + k*(r-l+1);
           if(f%2==0) cout << "NO\n";
           else cout << "YES\n";
        }
    }
}