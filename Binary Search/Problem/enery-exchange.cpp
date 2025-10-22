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
  int n, k;
  cin >> n >> k;

  vector <double> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  auto get = [&] (const double &x) -> bool {
    double need = 0, redundant = 0;
    for (int i = 0; i < n; ++i) {
      if (a[i] == x) continue;
      if (a[i] < x) {
        need += abs(a[i] - x);
      } else {
        double can_divide = a[i] - x;
        redundant += can_divide * (1 - 1.0 * k / 100);
      }
    }
    return redundant >= need;
  };

  // while (r - l > 1e-10) {
  //   double m = (l + r) / 2.0;
  //   if (get(m)) {
  //     ans = m;
  //     l = m;
  //   } else r = m;
  // }

  double l = 0.0, r = 1e8, ans = -1;
  for (int i = 1; i <= 70; ++i) {
    double m = (l + r) / 2.0;
    if (get(m)) {
      ans = m;
      l = m;
    } else r = m;
  }
  cout << fixed << setprecision(9) << ans << "\n";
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