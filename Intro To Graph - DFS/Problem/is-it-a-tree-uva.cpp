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

const int N = 2e5 + 5;
vector <int> adj[N];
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

void solve() {
  int u, v;
  int cse = 1;
  set <int> se;
  vector <pair <int, int>> edges;
  while (cin >> u >> v) {
    if (u != 0 && v != 0) {
      se.insert(u);
      se.insert(v);
      edges.push_back({u, v});
    }

    if (u == 0 && v == 0) {
      for (int x : se) {
        pa[x] = x;
        sz[x] = 1;
      }

      int scc = se.size();
      for (auto &[x, y] : edges) {
          scc -= (int) unite(x, y);
      }

      // Check for empty tree (no edges, no nodes)
      if (edges.empty() && se.empty()) {
          cout << "Case " << cse << " is a tree.\n";
      } else if (scc == 1 && edges.size() == se.size() - 1) {
          cout << "Case " << cse << " is a tree.\n";
      } else {
          cout << "Case " << cse << " is not a tree.\n";
      }

      ++cse;
      se.clear();
      edges.clear();

      memset (pa, 0, sizeof pa);
      memset (sz, 0, sizeof sz);
    } else if (u == -1 && v == - 1) break;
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