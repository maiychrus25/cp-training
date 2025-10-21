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
  int n, m, q;
  cin >> n >> m >> q;

  vector <int> a(n + 2);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <pair <pair <int, int>, int>> opers(m + 1);
  for (int i = 1; i <= m; ++i) {
    int l, r, d;
    cin >> l >> r >> d;
    opers[i] = {{l, r}, d};
  }

  vector <int> ops(m + 5, 0);
  for (int i = 1; i <= q; ++i) {
    int l, r;
    cin >> l >> r;
    ops[l] += 1;
    ops[r + 1] -= 1;
  }

  vector <long long> D(n + 2);
  for (int i = 1; i <= n; ++i) {
    D[i] = a[i] - a[i - 1];
  }

  for (int i = 1; i <= m; ++i) {
    ops[i] += ops[i - 1];
  }

  for (int i = 1; i <= m; ++i) {
    int l = opers[i].first.first;
    int r = opers[i].first.second;
    int d = opers[i].second;
    long long total = 1LL * ops[i] * d;
    D[l] += total;
    D[r + 1] -= total;
  }
  
  for (int i = 1; i <= n; ++i) {
    D[i] += D[i - 1];
  }

  for (int i = 1; i <= n; ++i) {
    cout << D[i] << " ";
  }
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