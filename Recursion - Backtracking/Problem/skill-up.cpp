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

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, m, x;
  cin >> n >> m >> x;
  
  vector <vector <int>> algo(n, vector <int> (m + 1));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j <= m; ++j) {
      cin >> algo[i][j];
    }
  }

  long long ans = 1e18;
  for (int msk = 0; msk < (1 << n); ++msk) {
    long long cost = 0;
    vector <long long> res(m);
    for (int i = 0; i < n; ++i) {
      if (msk & (1 << i)) {
        for (int j = 0; j <= m; ++j) {
          if (j == 0) cost += algo[i][j];
          else res[j - 1] += algo[i][j];
        }
      }
      bool found = false;
      for (long long num : res) {
        if (num < x) {
          found = true;
          break;
        }
      }
      if (!found) ans = min(ans, cost);
    }
  }

  if (ans == 1e18) ans = -1;
  cout << ans << "\n";

  return 0;
}