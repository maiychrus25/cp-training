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

const int MOD = 1e8;
const int N = 1e2 + 5;

int n1, n2, k1, k2;
int dp[N][N][11][11];

int Pang(int x, int y, int h1, int h2) {
  if (x == n1 && y == n2) return 1;
  if (~dp[x][y][h1][h2]) return dp[x][y][h1][h2];

  int ops1 = 0, ops2 = 0;
  if (x + 1 <= n1 && h1 + 1 <= k1) {
    ops1 = Pang(x + 1, y, h1 + 1, 0);
  }

  if (y + 1 <= n2 && h2 + 1 <= k2) {
    ops2 = Pang(x, y + 1, 0, h2 + 1);
  }

  return dp[x][y][h1][h2] = (int) ((1LL * ops1 + ops2) % MOD);
}

void solve(int test_case) {
  cin >> n1 >> n2 >> k1 >> k2;
  memset (dp, -1, sizeof dp);
  cout << Pang(0, 0, 0, 0) << '\n';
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