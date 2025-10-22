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
  int n, s;
  cin >> n >> s;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  auto get = [&] (const long long &x) -> long long {
    vector<ll> cost(n + 1);
    if (x > n) return -1;
    for (int i = 1; i <= n; ++i) {
      cost[i] = a[i] + 1LL * i * x;
    }
    sort (cost.begin() + 1, cost.end());

    ll sum = 0;
    for (int i = 1; i <= x; ++i) {
      sum += cost[i];
    }
    if (sum > s || sum < 0) return -1;
    return sum;
  };

  long long l = 0, r = n + 5, ans = 1e9, cnt = 0;
  while (l <= r) {
    long long m = (l + r) >> 1;
    long long sum = get(m);
    if (sum != -1) {
      if (m > cnt) {
        cnt = m;
        ans = sum;
      }
      l = m + 1;
    } else r = m - 1;
  }
  if (ans == 1e9) ans = 0;
  cout << cnt << " " << ans << "\n";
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