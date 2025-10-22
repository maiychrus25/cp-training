/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.21 19:16:09
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

void solve() {
  long long n, k;
  cin >> n >> k;

  auto get = [&] (long long x) -> bool {
    long long sum_k_elements = k * (k + 1) / 2;
    long long sum_x_first_elements = (k - x) * (k - x + 1) / 2;
    return sum_k_elements - (x - 1) - sum_x_first_elements >= n;
  };

  long long l = 0, r = 1e9, ans = -1;
  while (l <= r) {
    long long m = (1LL * l + r) >> 1;
    if (m > k || get(m)) {
      if (m <= k) ans = m;
      r = m - 1;
    } else l = m + 1;
  }
  cout << ans << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}