#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<"\n"

int32_t main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("teamwork.in", "r",stdin);
    freopen("teamwork.out", "w",stdout);

    int n, k;
    cin>>n>>k;

    vector<int>cow(n+1);
    vector<vector<int>>dp(k+1, vector<int>(n+1, 0));
    vector<int>max_i(n+1, 0);

    for(int i=0; i<n; i++){
        cin>>cow[i+1];
    }

    dp[1][1] = cow[1];
    dp[2][1] = cow[1];
    dp[3][1] = cow[1];
    max_i[1] = cow[1];

    for(int i=2; i<=n; i++)
    {
        int temp=-1;
        for(int j=1; j<=k; j++)
        {
            temp = max(temp, cow[i-j+1]);
            if(i>=j)
            {
                dp[j][i] = max_i[i-j]+(temp*j); 
            }
            max_i[i] = max(dp[j][i], max_i[i]);
            
        }
    }

    cout << max_i[n];

    return 0;  
}