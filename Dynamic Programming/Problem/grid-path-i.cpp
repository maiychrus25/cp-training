/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.19 10:23:57
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

void solve(int test_case) {
  int n;
  cin >> n;

  vector <vector <int>> a(n + 1, vector <int> (n + 1, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      char c;
      cin >> c;
      if (c == '.') a[i][j] = 1;
      else a[i][j] = 0;
    }
  }

  vector <vector <int>> dp(n + 1, vector <int> (n + 1, 0));
  dp[0][1] = 1;

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      if (a[i][j] == 0) dp[i][j] = 0;
      else dp[i][j] = (1LL * dp[i - 1][j] + dp[i][j - 1]) % MOD;
    }
  }

  cout << dp[n][n] << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}

// Solution 2:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.19 10:23:57
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

const int N = 1e3 + 5;
const int MOD = 1e9 + 7;
int dp[N][N];
int a[N][N];
int n;

int Pang(int x, int y) {
  if (x > n || y > n) return 0;
  if (x == n && y == n) return 1;
  if (~dp[x][y]) return dp[x][y];

  int ops1 = 0;
  if (x + 1 <= n && a[x + 1][y]) 
    ops1 = Pang(x + 1, y);

  int ops2 = 0;
  if (y + 1 <= n && a[x][y + 1]) 
    ops2 = Pang(x, y + 1);

  return dp[x][y] = (int) ((1LL * ops1 + ops2) % MOD);
}

void solve(int test_case) {
  cin >> n;
  memset (dp, -1, sizeof dp);

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      char c;
      cin >> c;
      if (c == '*')
        a[i][j] = 0;
      else a[i][j] = 1;
    }
  }

  if (a[1][1] == 0) 
    cout << 0 << "\n";
  else cout << Pang(1, 1) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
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

const int MOD = 1e9 + 7;
const int N = 1e3 + 5;
int dp[N][N];

void solve(int test_case) {
  int n;
  cin >> n;

  vector <vector <int>> a(n + 1, vector <int> (n + 1, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      char c;
      cin >> c;

      if (c == '.') a[i][j] = 1;
      else a[i][j] = 0;
    }
  }

  memset (dp, 0, sizeof dp);

  dp[1][0] = 1;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      if (a[i][j]) dp[i][j] = (1LL * dp[i - 1][j] + dp[i][j - 1]) % MOD;
      else dp[i][j] = 0;
    }
  }

  cout << dp[n][n] << "\n";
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