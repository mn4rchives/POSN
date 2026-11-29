#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cerr<<#x<<"="<<x<<"\n"

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int N, K;
    cin >> N >> K;

    vector<char> a(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> a[i];
    }

    int dp[100005][25][3] = {};

    for (int i = 1; i <= N; i++) {
        for (int j = 0; j <= K; j++) {
            for (int g = 0; g < 3; g++) {

                int win = 0;

                if ((g == 0 && a[i] == 'S') ||
                    (g == 1 && a[i] == 'H') ||
                    (g == 2 && a[i] == 'P')) {
                    win = 1;
                }

                dp[i][j][g] = dp[i - 1][j][g] + win;
                if (j > 0) {
                    for (int p = 0; p < 3; p++) {
                        if (p != g) {
                            dp[i][j][g] = max(
                                dp[i][j][g],
                                dp[i - 1][j - 1][p] + win
                            );
                        }
                    }
                }
            }
        }
    }

    int ans = 0;

    for (int j = 0; j <= K; j++) {
        for (int g = 0; g < 3; g++) {
            ans = max(ans, dp[N][j][g]);
        }
    }

    cout << ans << '\n';

    return 0;
}
