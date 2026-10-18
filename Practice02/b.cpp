#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<"\n"

int32_t main(){
    cin.tie(0);
    ios::sync_with_stdio(0);

    int n;
    cin>>n;

    vector<int>a(n), b(n);

    vector<pair<int, int>>v(n);

    for(int i=0; i<n; i++){
        cin>>a[i];
        cin>>b[i];
        v[i] = {a[i], b[i]};
    }

    sort(v.begin(), v.end());

    int ans = v[0].second-v[0].first, tmp=v[0].first;
    for(int i=1; i<n; i++){
        tmp+=v[i].first;
        ans+=(v[i].second-tmp);
    }

    cout << ans;



    return 0;  
}