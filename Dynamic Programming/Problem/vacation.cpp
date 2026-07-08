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
long long dp[N][5];
int n;
vector <int> a, b, c;

long long Pang(int i, int state) {
  if (i == n + 1) return 0;
  if (~dp[i][state]) return dp[i][state];

  long long ops1 = 0, ops2 = 0, ops3 = 0;
  if (state != 0 && i <= n) ops1 = Pang(i + 1, 0) + a[i];
  if (state != 1 && i <= n) ops2 = Pang(i + 1, 1) + b[i];
  if (state != 2 && i <= n) ops3 = Pang(i + 1, 2) + c[i];

  return dp[i][state] = max({ops1, ops2, ops3});
}

void solve(int test_case) {
  cin >> n;

  a.assign(n + 2, {});
  b.assign(n + 2, {});
  c.assign(n + 2, {});

  for (int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i] >> c[i];
  }

  memset (dp, -1, sizeof dp);
  cout << Pang(1, 4) << "\n";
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