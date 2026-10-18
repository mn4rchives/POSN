#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<"\n";
int n, k;
vector<int>v;

bool ok(int r){
    // debug(r);
    int cnt=0, idx;
    for(int i=0; i<k; i++){
        idx = upper_bound(v.begin(), v.end(), cnt)-v.begin();
        // debug(idx);
        if(idx==n) return true;
        cnt = v[idx]+(r*2);
    }
    if(cnt>=v[n-1]) return true;
    return false;
}

int32_t main(){
    cin.tie(0);
    ios::sync_with_stdio(0);

    freopen("angry.in", "r",stdin);
    freopen("angry.out", "w",stdout);
    
    cin>>n>>k;

    v.resize(n);

    for(int i=0; i<n; i++) cin>>v[i];

    sort(v.begin() ,v.end());

    int lo=0, hi=n+1, ans=hi;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(ok(mid)){
            hi = mid-1;
            ans = mid;
        }else{
            lo = mid+1;
        }
    }

    cout<<ans;

    

    return 0;
}