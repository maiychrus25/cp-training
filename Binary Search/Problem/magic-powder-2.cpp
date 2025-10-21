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

  vector <int> a(n);
  
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  vector <int> b(n);
  for (int i = 0; i < n; ++i) {
    cin >> b[i];
  }

  auto get = [&] (const long long &x) -> bool {
    int helper = k;
    for (int i = 0; i < n; ++i) {
      if (b[i] / a[i] < x) {
        long long need = 1LL * x * a[i] - b[i];
        if (need < 0 || helper < need) return false;
        helper -= need;
      }
    }
    return true;
  };

  long long low = 1, high = 1e16, ans = 0;
  while (low <= high) {
    long long mid = (low + high) >> 1;
    if (get(mid)) {
      ans = mid;
      low = mid + 1;
    } else high = mid - 1;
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