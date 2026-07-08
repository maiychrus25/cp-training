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

void solve(int test_case) {
  int S, n;
  cin >> S >> n;

  vector <int> w(n + 1);
  vector <int> v(n + 1);
  
  for (int i = 1; i <= n; ++i) {
    cin >> w[i] >> v[i];
  }

  vector <vector <long long>> dp(n + 1, vector <long long> (S + 1, 0));
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= S; ++j) {
      dp[i][j] = dp[i - 1][j];
      if (j >= w[i]) {
        dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + v[i]);
      }
    }
  }

  cout << "Hey stupid robber, you can get " << dp[n][S] << ".\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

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

int n, S;
vector <int> w, v;
vector <vector <int>> dp;

int Pang(int i, int s) {
  if (s > S) return -1e9;
  if (i == n) return 0;
  if (~dp[i][s]) return dp[i][s];

  int ops1 = Pang(i + 1, s);
  int ops2 = Pang(i + 1, s + w[i]) + v[i];

  return dp[i][s] = max(ops1, ops2);
}

void solve(int test_case) {
  cin >> S >> n;
  w.assign(n, {});
  v.assign(n, {});
  dp.assign(n + 1, vector <int> (S + 1, -1));

  for (int i = 0; i < n; ++i) {
    cin >> w[i] >> v[i];
  }

  cout << "Hey stupid robber, you can get " << Pang(0, 0) << ".\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}