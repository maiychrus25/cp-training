/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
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
  int n;
  cin >> n;

  map <int, int> mp;
  for (int i = 1; i <= n; ++i) {
    int x;
    cin >> x;
    mp[x] = i;
  }

  vector <pair <int, int>> a;
  for (auto &[val, pos] : mp) {
    a.push_back({val, pos});
  }

  int max_sum = -1;
  for (int i = 0; i < (int) a.size(); ++i) {
    for (int j = i; j < (int) a.size(); ++j) {
      if (__gcd(a[i].first, a[j].first) == 1) {
        max_sum = max(max_sum, a[i].second + a[j].second);
      }
    }
  }

  cout << max_sum << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}