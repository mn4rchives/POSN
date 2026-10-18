#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<"\n"

int32_t main(){
    cin.tie(0);
    ios::sync_with_stdio(0);

    int n; cin>>n;

    vector<vector<int>>v(3, vector<int>(n, 0));

    int ch=0, cp=0, cs=0;
    for(int i=0; i<n; i++){
        char c; cin>>c;
        if(c=='H'){
            ch+=1;
        }else if(c=='P'){
            cp+=1;
        }else{
            cs+=1;
        }
        v[0][i] = ch;
        v[1][i] = cp;
        v[2][i] = cs;
    }
    


    return 0;  
}