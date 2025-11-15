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
  int n, q;
  cin >> n >> q;

  while (q--) {
    int tt;
    cin >> tt;

    if (tt == 1) {
      for (int i = 0; i < 32; ++i) {
        if (!((n >> i) & 1)) {
          n = (n | (1 << i));
          break;
        }
      }
    } else if (tt == 2) {
      for (int msk = 0; msk < 32; ++msk) {
        if ((n >> msk) & 1) {
          n &= (~(1 << msk));
          break;
        }
      }
    } else if (tt == 3) {
      if (n == 0) n = -1;
      else {
        for (int msk = 0; msk < 32; ++msk) {
          if ((n >> msk) & 1) break;
          n |= (1 << msk);
        }
      }
    } else if (tt == 4) {
      for (int msk = 0; msk < 32; ++msk) {
        if (!((n >> msk) & 1)) break;
        n &= (~(1 << msk));
      }
    } else {
      if (__builtin_popcount(n) == 1) 
        cout << "is power of two" << "\n";
      else cout << "not power of two" << "\n";
      continue;
    }
    cout << n << "\n";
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