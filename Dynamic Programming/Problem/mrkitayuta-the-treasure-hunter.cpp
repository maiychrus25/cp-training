/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.20 11:04:30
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

const int N = 3e4 + 10;
int dp[N][505];
int a[N];
int n, d;

int Pang(int u, int  step) {
  if (u >= N) return 0;
  if (~dp[u][step - (d - 250)]) return dp[u][step - (d - 250)];

  int ops1 = 0, ops2 = 0, ops3 = 0;
  if (step - 1 > 0 && u + step - 1 <= N) ops1 = Pang(u + step - 1, step - 1) + a[u];
  ops2 = Pang(u + step, step) + a[u];
  ops3 = Pang(u + step + 1, step + 1) + a[u];

  return dp[u][step - (d - 250)] = max({ops1, ops2, ops3});
}

void solve(int test_case) {
  cin >> n >> d;
  memset (dp, -1, sizeof dp);

  for (int i = 1; i <= n; ++i) {
    int x;
    cin >> x;
    a[x] += 1;
  }

  cout << Pang(d, d) << '\n';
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