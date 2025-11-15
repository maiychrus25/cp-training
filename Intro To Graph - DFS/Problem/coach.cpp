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

const int N = 3e4 + 5;
int pa[N], sz[N];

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

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    sz[i] = 1;
  }

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    unite(u, v);
  }

  if (m == 0) {
    for (int i = 1; i <= n; ++i) {
      cout << i << " ";
      if (i % 3 == 0) cout << '\n';
    }
    return;
  }

  vector <int> groups[n / 3 + 1];

  for (int i = 1; i <= n; ++i) {
    if (i == pa[i] && sz[i] > 3) {
      cout << -1 << "\n";
      return;
    }
  }

  // ghep cac nhom co kich thuoc 3
  int cur = 0;
  for (int i = 1; i <= n; ++i) {
    if (i == pa[i] && sz[i] == 3) {
      pa[i] = -1;
      groups[cur].push_back(i);
      for (int j = 1; j <= n; ++j) {
        if (j == i) continue;
        if (pa[j] == i) {
          pa[j] = -1;
          groups[cur].push_back(j);
        }
      }
      ++cur;
    }
  }

  // ghep cac nhom co kich thuoc 2 voi 1
  for (int i = 1; i <= n; ++i) {
    if (i == pa[i] && sz[i] == 2) {
      pa[i] = -1;
      groups[cur].push_back(i);

      for (int j = 1; j <= n; ++j) {
        if (j == i) continue;
        if (pa[j] == i) {
          pa[j] = -1;
          groups[cur].push_back(j);
          break;
        }
      }

      for (int j = 1; j <= n; ++j) {
        if (j == i) continue;
        if (pa[j] == j && sz[j] == 1) {
          pa[j] = -1;
          groups[cur].push_back(j);
          break;
        }
      }
      ++cur;
    }
  }

  // ghep cac nhom co kich thuoc 1
  int cnt = 0;
  for (int i = 1; i <= n; ++i) {
    if (pa[i] == i && sz[i] == 1) {
      ++cnt;
      pa[i] = -1;
      groups[cur].push_back(i);
      if (cnt % 3 == 0) ++cur;
    }
  }

  for (int i = 0; i < cur; ++i) 
    if (groups[i].size() != 3) {
      cout << -1 << '\n';
      return;
    }

  for (int i = 0; i < cur; ++i) {
    for (int x : groups[i])
      cout << x << " ";
    cout << '\n';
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
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}