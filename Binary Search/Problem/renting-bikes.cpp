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

#define int long long 

void solve() {
  int n, m, a;
  cin >> n >> m >> a;

  vector <int> p(n);
  for (int i = 0; i < n; ++i) {
    cin >> p[i];
  }

  vector <int> bikes(m);
  for (int i = 0; i < m; ++i) {
    cin >> bikes[i];
  }

  sort (p.begin(), p.end(), greater <int> ());
  sort (bikes.begin(), bikes.end());
  
  int ans = 0, minimum_cost = 1e9;
  int l = 0, r = m;

  auto can_buy = [&] (const int &mid) -> int {
    if (mid > n || mid > m) return 1e9 + 7;
    int need = 0;
    for (int i = 0; i < mid; ++i) {
      if (p[i] < bikes[mid - i - 1]) {
        need += bikes[mid - i - 1] - p[i];
      }
    }

    int cost = 0;
    for (int i = 0; i < mid; ++i) {
      cost += bikes[i];
    }
    
    if (need > a) return 1e9 + 7;
    return max(0LL, cost - a);
  };

  while (l <= r) {
    int mid = (l + r) >> 1;
    int cost = can_buy(mid);
    if (cost != 1e9 + 7) {
      ans = mid;
      minimum_cost = cost;
      l = mid + 1;
    } else r = mid - 1;
  }
  cout << ans << " " << minimum_cost << "\n";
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