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

const int N = 3e5 + 5;
long long dp[N][15];

int n, k;
vector <int> a;

long long Pang(int i, int cur_k) {
  if (i == n) return 0;
  if (~dp[i][cur_k]) return dp[i][cur_k];

  long long mn = a[i];
  long long ops1 = 2e15;
  for (int pos = 0; pos <= cur_k; ++pos) {
    if (i + pos >= n) break;
    mn = min(mn, 1LL * a[i + pos]);
    ops1 = min(ops1, Pang(i + pos + 1, cur_k - pos) + mn * (pos + 1)); 
  }
  return dp[i][cur_k] = ops1;
}

void solve(int test_case) {
  cin >> n >> k;
  a.assign(n + 2, {});

  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    memset (dp[i], -1, sizeof dp[i]);
  }

  cout << Pang(0, k) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int t = 1;
  cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}