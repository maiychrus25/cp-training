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
  int n, k, q;
  cin >> n >> k >> q;

  vector <int> a(k);
  for (int i = 0; i < k; ++i) {
    cin >> a[i];
  }

  sort (a.begin(), a.end());
  auto get_first = [&] (const int &x) -> int {
    int l = 0, r = k - 1, ans = 0;
    while (l <= r) {
      int m = (l + r) >> 1;
      if (a[m] < x) {
        ans = a[m];
        l = m + 1;
      } else r = m - 1;
    }
    return ans;
  };

  auto get_last = [&] (const int &x) -> int {
    int l = 0, r = k - 1, ans = 0;
    while (l <= r) {
      int m = (l + r) >> 1;
      if (a[m] > x) {
        ans = a[m];
        r = m - 1;
      } else l = m + 1;
    }
    return ans;
  };

  while (q--) {
    int x;
    cin >> x;

    int left = get_first(x);
    int right = get_last(x);

    if (x < a[0]) {
      cout << a[0] - 1 << "\n";
    } else if (x > a[k - 1]) {
      cout << n - a[k - 1] << "\n";
    } else {
      cout << (right - left) / 2 << "\n";
    }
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