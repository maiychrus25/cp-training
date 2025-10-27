/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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

string s;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, l, r, x;
  cin >> n >> l >> r >> x;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int ans = 0;
  for (int msk = 0; msk < (1 << n); ++msk) {
    int s = 0, cnt = 0, mi = 1e9, ma = 0;
    for (int i = 0; i < n; ++i) {
      if ((msk >> i) & 1) {
      // if (msk & (1 << i)) {
        ++cnt;
        s += a[i];
        mi = min(mi, a[i]);
        ma = max(ma, a[i]);
      }
    }
    if (s >= l && s <= r && ma - mi >= x && cnt >= 2) ++ans;
  }

  cout << ans << "\n";

  return 0;
}