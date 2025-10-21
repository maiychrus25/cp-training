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
  int n, q;
  cin >> n >> q;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <long long> prefix(n + 5, 0);
  sort (a.begin() + 1, a.end(), greater <int> ());

  for (int i = 1; i <= n; ++i) {
    prefix[i] = prefix[i - 1] + a[i];
  }

  auto get = [&] (const int &x) -> int {
    int l = 1, r = n, ans = -1;
    while (l <= r) {
      int m = (l + r) >> 1;
      if (prefix[m] >= x) {
        ans = m;
        r = m - 1;
      } else l = m + 1;
    }
    return ans;
  };

  while (q--) {
    int x;
    cin >> x;
    cout << get(x) << "\n";
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}