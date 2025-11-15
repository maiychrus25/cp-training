/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.09 20:15:32
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")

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
  int n, l, r, x;
  cin >> n >> l >> r >> x;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int ans = 0;
  for (int msk = 0; msk < (1 << n); ++msk) {
    int cnt = 0, cur_max = -1e9, cur_min = 1e9, sum = 0;
    for (int i = 0; i < n; ++i) {
      if ((msk >> i) & 1) {
        ++cnt;
        sum += a[i];
        cur_min = min(cur_min, a[i]);
        cur_max = max(cur_max, a[i]);
      }
    }
    if (cnt >= 2 && cur_max - cur_min >= x && sum >= l && sum <= r) ++ans;
  }
  cout << ans << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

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