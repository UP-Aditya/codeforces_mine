#include<bits/stdc++.h>
using namespace std;
#define int long long
//:__: aditya_up62

int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        unordered_set<char> st;
        vector<int> pf(n+1,0);
        vector<int> sf(n+1,0);
        for(int i=1;i<=n;i++){
            st.insert(s[i-1]);
            pf[i] = st.size();
        }
        st.clear();
        for(int i=n;i>=1;i--){
            st.insert(s[i-1]);
            sf[i] = st.size();
        }
        int mx = 0;
        for(int i=0;i<n;i++){
            mx = max(mx,pf[i]+sf[i+1]);
        }
        cout << mx  << '\n';





//         map<char,bool> m;
//         string a = "";
//         string b = "";
//         int p = n;
//         for(int i=0;i<n;i++){
//             char ch = s[i];
//             if(m[ch]){
//                 p = i;
//                 break;
//             }
//             else{
//                 a += ch;
//                 m[ch] = true;
//             }
//         }
//         for(int i=p;i<n;i++){
//             b += s[i];
//         }
//         set<char> s1;
//         set<char> s2;
//         for(auto &i : a){
//             s1.insert(i);
//         }
//         for(auto &i : b){
//             s2.insert(i);
//         }
//         cout << s1.size() + s2.size() << '\n';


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