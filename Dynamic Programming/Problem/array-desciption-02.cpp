/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.24 20:00:31
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
 
using namespace std;
using ll = long long;
 
#ifdef MAIY
#include "debug.h"
#else
#define debug(...) 166
#endif
 
#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 
 
#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])

const int MOD = 1e9 + 7;
const int N = 1e5 + 5;
const int M = 1e2 + 5;
int dp[N][M];

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  vector <int> a(n + 1);
  memset (dp, 0, sizeof dp);

  for (int i = 1; i <= n; ++i) cin >> a[i];

  if (a[1]) dp[1][a[1]] = 1;
  else for (int i = 1; i <= m; ++i) dp[1][i] = 1;

  for (int i = 1; i <= n; ++i) {
    if (a[i]) {
      dp[i][a[i]] = (1LL * dp[i][a[i]] + dp[i - 1][a[i] + 1] + dp[i - 1][a[i] - 1] + dp[i - 1][a[i]]) % MOD;
    } else {
      for (int j = 1; j <= m; ++j) {
        dp[i][j] = (1LL * dp[i][j] + dp[i -1 ][j - 1] + dp[i - 1][j] + dp[i - 1][j + 1]) % MOD;
      }
    }
  }

  int ans = 0;
  for (int i = 1; i <= m; ++i) {
    ans = (1LL * ans + dp[n][i]) % MOD;
  }
  cout << ans << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int t = 1;
  // cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}