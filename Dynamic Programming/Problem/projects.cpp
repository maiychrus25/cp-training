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

const int N = 2e5 + 5;
const int MOD = 1e9 + 7;

struct Job {
  int st, ed, prf;
};

Job jobs[N];
long long dp[N];

void solve(int test_case) {
  int n;
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> jobs[i].st >> jobs[i].ed >> jobs[i].prf;
  }

  auto get = [&] (const int &i) -> int {
    int l = 1, r = i - 1, ans = -1;
    while (l <= r) {
      int m = (l + r) >> 1;
      if (jobs[m].ed < jobs[i].st) {
        ans = m;
        l = m + 1;
      } else r = m - 1;
    }
    return ans;
  };

  sort (jobs + 1, jobs + n + 1, [&] (const Job &a, const Job &b) -> bool {
    return a.ed < b.ed;
  });

  dp[1] = jobs[1].prf;
  for (int i = 2; i <= n; ++i) {
    int t = get(i);
    long long cur = jobs[i].prf;

    if (t != -1) cur += dp[t];
    dp[i] = max(dp[i - 1], cur);
  }

  cout << dp[n] << "\n";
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