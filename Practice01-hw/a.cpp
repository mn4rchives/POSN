#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("hps.in", "r",stdin);
    freopen("hps.out", "w",stdout);
  
    int n;
    cin >> n;

    vector<vector<int>> v(3, vector<int>(n + 1, 0));

    for (int i = 1; i <= n; i++) {
        char c;
        cin >> c;

        v[0][i] = v[0][i - 1] + (c == 'H');
        v[1][i] = v[1][i - 1] + (c == 'P');
        v[2][i] = v[2][i - 1] + (c == 'S');
    }

    int ans = 0;

    for (int i = 0; i <= n; i++) {

        int first = max({
            v[0][i],
            v[1][i],
            v[2][i]
        });

        int second = max({
            v[0][n] - v[0][i],
            v[1][n] - v[1][i],
            v[2][n] - v[2][i]
        });

        ans = max(ans, first + second);
    }

    cout << ans;

    return 0;
}
