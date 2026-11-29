#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<"\n"

int32_t main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    // freopen("hps.in", "r",stdin);
    // freopen("hps.out", "w",stdout);

    int n; cin>>n;

    vector<vector<int>>v(3, vector<int>(n, 0));

    int ch=0, cp=0, cs=0;
    for(int i=0; i<n; i++){
        char c; cin>>c;
        if(c=='H'){
            ch+=1;
        }else if(c=='P'){
            cp+=1;
        }else if(c=='S'){
            cs+=1;
        }
        v[0][i] = ch;
        v[1][i] = cp;
        v[2][i] = cs;  
    }

    int ans=0;
    for(int i=0; i<n; i++){
        int max_f=0, max_b=0;
        if(i>0) max_f = max({v[0][i], v[1][i], v[2][i]});
        if(i>0) max_b = max({v[0][n-1]-v[0][i-1]+max_f, v[1][n-1]-v[1][i-1]+max_f, v[2][n-1]-v[2][i-1]+max_f});
        if(i==0) max_b = max({v[0][n-1], v[1][n-1], v[2][n-1]});

        ans = max(ans, (max_b));
    }
    
    cout << ans;

    return 0;  
}