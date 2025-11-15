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

const int N = 1e5 + 5;
int pa[N], sz[N];

void solve() {
  int n, m;
  cin >> n >> m;

  init(n);
  multiset <pair <int, int>> ms;

  set <int> se;
  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    se.insert(u);
    se.insert(v);
    ms.insert({u, v});
  }

  int cnt = 0;
  vector <pair <int, int>> ans;

  int st = -1;
  for (int i = 1; i <= n; ++i) {
    if (!se.count(i)) {
      st = i;
      break;
    }
  }

  for (int i = 1; i <= n; ++i) {
    if (!ms.count({st, i}) && st != i) {
      if (unite(st, i)) {
        ++cnt;
        ans.push_back({st, i});
      }
    }
  }

  cout << cnt << "\n";
  for (auto &[u, v] : ans) {
    cout << u << " " << v << "\n";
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

// Solution 02:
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

const int N = 1e5 + 5;
int pa[N], sz[N];

void init(int n) {
  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    sz[i] = 1;
  }
}

int find(int u) {
  if (u == pa[u]) return u;
  return pa[u] = find(pa[u]);
}

bool unite(int u, int v) {
  u = find(u);
  v = find(v);

  if (u == v) return false;
  if (sz[u] < sz[v]) swap(u, v);

  pa[v] = u;
  sz[u] += sz[v];
  return true;
}

void solve() {
  int n, m;
  cin >> n >> m;

  set <int> se;
  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    se.insert(u);
    se.insert(v);
  }

  int cnt = 0, st = -1;
  for (int i = 1; i <= n; ++i) {
    if (!se.count(i)) {
      st = i;
      break;
    }
  }

  for (int i = 1; i <= n; ++i) {
    if (i != st) ++cnt;
  }

  cout << cnt << "\n";
  for (int i = 1; i <= n; ++i) {
    if (i != st) {
      cout << i << " " << st << "\n";
    }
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