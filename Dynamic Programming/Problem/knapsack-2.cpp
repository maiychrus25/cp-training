/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")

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

int n, W;
const int N = 1e5 + 5;
const int M = 1e2 + 5;
int w[M], v[M];
long long dp[M][N];

long long Pang(int i, int val) {
  if (val < 0) return 2e18;
  if (i == n) return (val == 0 ? 0 : 2e18);
  if (~dp[i][val]) return dp[i][val];

  long long ops1 = Pang(i + 1, val);
  long long ops2 = 2e18;
  if (val - v[i] >= 0) ops2 = Pang(i + 1, val - v[i]) + w[i];

  return dp[i][val] = min(ops1, ops2);
}

void solve(int test_case) {
  cin >> n >> W;
  memset (dp, -1, sizeof dp);

  long long sum = 0;
  for (int i = 0; i < n; ++i) {
    cin >> w[i] >> v[i];
    sum += v[i];
  }

  long long ans = 0;
  for (int i = 0; i <= sum; ++i) {
    if (Pang(0, i) <= W) ans = i;
  }

  cout << ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // #ifndef MAIY 
  // freopen("feast.in", "r", stdin); 
  // freopen("feast.out", "w", stdout);
  // #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}

// Last Update:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")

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

const int N = 1e2 + 5;
const int M = 1e5 + 5;
const long long INF = 2e18;

int n, W;
vector <int> w, v;
int dp[N][M];

long long Pang(int i, int val) {
  if (!val) return 0;
  if (val < 0 || i > n) return INF;
  if (~dp[i][val]) return dp[i][val];

  long long ops1 = Pang(i + 1, val);
  long long ops2 = Pang(i + 1, val - v[i]) + w[i];

  return dp[i][val] = min(ops1, ops2);
}

void solve(int test_case) {
  cin >> n >> W;

  w.assign(n + 1, {});
  v.assign(n + 1, {});

  memset (dp, -1, sizeof dp);
  for (int i = 1; i <= n; ++i) {
    cin >> w[i] >> v[i];
  }

  int sum = 0;
  for (int i = 1; i <= n; ++i) sum += v[i];

  int ans = 0;
  for (int i = 1; i <= sum; ++i) {
    if (Pang(1, i) <= W) ans = i;
  }

  cout << ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}

// Solution 02:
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

const int N = 1e2 + 5;
const int M = 1e5 + 5;
long long dp[N][M];

void solve(int test_case) {
  int n, W;
  cin >> n >> W;

  vector <int> v(n + 1);
  vector <int> w(n + 1);

  int S = 0;
  for (int i = 1; i <= n; ++i) {
    cin >> w[i] >> v[i];
    S += v[i];
  }

  for (int i = 0; i <= n; ++i) {
    for (int j = 0; j <= S; ++j) {
      dp[i][j] = 1e18;
    }
  }

  dp[0][0] = 0;
  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j <= S; ++j) {
      dp[i][j] = dp[i - 1][j];
      if (j >= v[i]) dp[i][j] = min(dp[i - 1][j], dp[i - 1][j - v[i]] + w[i]);
    }
  }

  int ans = 0;
  for (int i = 0; i <= S; ++i)
    if (dp[n][i] <= W) ans = max(ans, i);
  cout << ans << "\n";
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