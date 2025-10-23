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
  int n, k;
  cin >> n >> k;
  string s; cin >> s;

  auto can_do = [&] (const int &m) -> bool {
    int steps = 0;
    for (int i = m; i >= 0; --i) {
      steps += (10 - ((s[i] - '0') + steps) % 10) % 10;
    }
    return steps <= k;
  };

  int l = 0, r = n - 1, ans = 0;
  while (l <= r) {
    int m = (l + r) >> 1;
    if (can_do(m)) {
      ans = m + 1;
      l = m + 1;
    } else r = m - 1;
  }
  cout << ans << "\n";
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