/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.25 08:40:30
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

const int MOD = 1e9 + 7;

void solve() {
  int a, b;
  cin >> a >> b;

  int g = __gcd(a, b);
  int q;
  cin >> q;
  
  vector <int> v;
  for (int i = 1; i * i <= g; ++i) {
    if (g % i == 0) {
      v.push_back(i);
      if (g / i != i) v.push_back(g / i);
    }
  }

  while (q--) {
    int l, r;
    cin >> l >> r;
    int ans = -1;
    for (int i = 0; i < (int) v.size(); ++i) {
      if (v[i] >= l && v[i] <= r) {
        ans = max(ans, v[i]);
      }
    }
    cout << ans << "\n";
  }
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