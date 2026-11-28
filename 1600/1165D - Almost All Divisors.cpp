#include<bits/stdc++.h>
using namespace std;
#define int long long
//:__: chahat

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i=0;i<n;i++){
            cin >> v[i];
        }

        map<int,vector<int>> mp;

        for(int i=0;i<n;i++){
            int x = v[i];
            for(int j=2;j*j<=x;j++){
                if(x%j==0){
                    int c=0;
                    while(x%j==0){
                        x /= j;
                        c++;
                    }
                    mp[j].push_back(c);
                }
            }
            if(x>1) mp[x].push_back(1);
        }
        vector<pair<int,int>> vp;
        for(auto &i : mp){
            int mx = *max_element(i.second.begin(),i.second.end());
            vp.push_back({i.first,mx});
        }
        int xx=1;
        for(auto &i : vp){
            xx *= pow(i.first,i.second);
        }
        int f=0;
        for(auto &i : v){
            if(i==xx){
                f = 1;
                break;
            }
        }
        if(f){
            xx *= vp[0].first;
        }
        int c=0;
        for(int i=2;i*i<=xx;i++){
            if(xx%i==0){
                c++;
                if(xx/i != i) c++;
            }
        }
        if(c!=n) cout << -1 << '\n';
        else cout << xx << '\n';
    }
}


/*
⠀⠀⠀⠀⠀⠀⣠⠴⠲⢤⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀63⠀⠀⣏⢸⣿⠆⣿⣿⡟⡓⢤⣀⣀⠀⢀⡀
⠠⠞⠙⠱⡆⠀⠉⠲⢶⣾⣿⣿⣷⣵⣾⣿⣿⣿⠆⠀
⠀⠀⠀⣰⠏⠀⠀⣰⣿⣿⣿⣿⣿⣿⡿⠿⠛⠁⠀⠀
⠀⢀⡼⠁⠀⣠⣾⣿⣿⣿⣿⣿⣿⡯⠀⠀⠀⠀⠀⠀
⠀⡞⠀⠀⣴⣿⣿⣿⣿⡛⠿⢿⣿⣿⡄⠀⠀⠀⠀⠀
⢸⡃⠀⢸⣿⣿⣿⣿⣿⣿⣿⣮⠙⠛⠿⣇⠀⠀⠀⠀
⠘⣆⠀⢸⣿⣿⣿⣿⣿⣿⣿⣿⡂⠀⠀⠈⠀⠀⠀⠀
⠀⠈⠓⠜⢿⣿⣿⣿⣿⣿⣿⡟⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠙⠙⠻⠿⠿⠿⠿⠶⠶⠀⠀⠀⠀⠀⠀
*/