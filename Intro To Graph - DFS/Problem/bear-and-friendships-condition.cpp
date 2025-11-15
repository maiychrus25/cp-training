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

// so luong canh phai bang so luong dinh

const int N = 1e6 + 5;
int pa[N], sz[N], deg[N];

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

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  init(n);
  
  vector <pair <int, int>> edges;
  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    unite(u, v);
    edges.push_back({u, v});
  }

  map <int, int> cnt_vertices, cnt_edges;
  for (int i = 1; i <= n; ++i) {
    cnt_vertices[find(i)]++;
  }

  for (auto &[u, v] : edges) {
    cnt_edges[find(u)]++;
  }

  for (auto &[u, v] : cnt_vertices) {
    long long edges_needed = 1LL * v * (v - 1) / 2;
    if (cnt_edges[u] != edges_needed) {
      cout << "NO\n";
      return;
    }
  }

  cout << "YES" << "\n";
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