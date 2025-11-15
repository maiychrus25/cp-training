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

// de giai quyet bai toan nay
// dau tien la ghep nhung duong di lai
// voi nhau de giam thieu duong di
// sau do nhung dinh khong duoc ghep thi in ra

void solve() {
  int n;
  cin >> n;

  vector <int> p(n + 1);
  vector <bool> leaf(n + 1, true);
  
  for (int i = 1; i <= n; ++i) {
    cin >> p[i];
    leaf[p[i]] = false;
  }

  if (n == 1) {
    cout << "1\n1\n1\n\n";
    return;
  }

  vector <int> paths[n + 1];
  vector <bool> vis(n + 1, false);

  int color = 0;
  for (int i = 1; i <= n; ++i) {
    if (!leaf[i]) continue;
    vis[i] = true;
    paths[color].emplace_back(i);

    int v = i;
    while (p[v] != v && !vis[p[v]]) {
      v = p[v];
      vis[v] = true;
      paths[color].emplace_back(v);
    }
    ++color;
  }

  cout << color << "\n";
  for (vector <int> pa : paths) {
    if (pa.empty()) continue;
    cout << pa.size() << '\n';
    reverse(pa.begin(), pa.end());
    for (int x : pa) cout << x << " ";
    cout << '\n';
  }
  cout << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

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