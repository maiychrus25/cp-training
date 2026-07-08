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
int n, m;
vector <vector <char>> a;
const int N = 1e3 + 5;
int dp[N][N];

int paths(int x = 1, int y = 1) {
  if (x == n && y == m) return 1;

  if (~dp[x][y]) return dp[x][y];

  long long ans = 0, res = 0;
  
  if (x + 1 <= n && a[x + 1][y] != '#')
    ans = paths(x + 1, y);

  if (y + 1 <= m && a[x][y + 1] != '#')
    res = paths(x, y + 1);

  return dp[x][y] = (ans + res) % MOD;
}

void solve(int test_case) {
  cin >> n >> m;
  a.resize(n + 1, vector <char> (m + 1));

  if (a[1][1] == '#') {
    cout << 0 << "\n";
    return;
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      cin >> a[i][j];
    }
  }

  memset (dp, -1, sizeof dp);
  cout << paths() << "\n";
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

// Last Update:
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
int a[N][N], dp[N][N];
int n, m;

int Pang(int x, int y) {
  if (x > n || y > m) return 0;
  if (x == n && y == m) return 1;
  if (~dp[x][y]) return dp[x][y];

  int ops1 = 0, ops2 = 0;
  if (x + 1 <= n && a[x + 1][y])
    ops1 = Pang(x + 1, y);

  if (y + 1 <= m && a[x][y + 1])
    ops2 = Pang(x, y + 1);

  return dp[x][y] = (int) (1LL * ops1 + ops2) % MOD;
}

void solve(int test_case) {
  cin >> n >> m;
  memset (dp, -1, sizeof dp);

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      char c;
      cin >> c;
      a[i][j] = (c == '.' ? 1 : 0);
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