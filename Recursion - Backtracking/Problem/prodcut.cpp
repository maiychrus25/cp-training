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

  long long n, k;
  cin >> n >> k;

  vector <vector <long long>> a(n);
  for (int i = 0; i < n; ++i) {
    int m;
    cin >> m;
    vector <long long> b;
    for (int _ = 0; _ < m; ++_) {
      long long x;
      cin >> x;
      b.push_back(x);
    }
    a[i] = b;
  }

  long long ans = 0;
  function <void(int, long long)> dfs = [&] (int i, long long prod) {
    if (i == n) {
      if (prod == k) ++ans;
      return;
    }

    for (long long val : a[i]) {
      if (prod > k) continue;
      if (k % prod != 0 || val > k / prod) continue;
      dfs(i + 1, prod * val);
    }
  };

  dfs(0, 1);
  cout << ans << "\n";

  return 0;
}