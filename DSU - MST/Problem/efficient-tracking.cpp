/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.27 12:29:18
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
 
#define __deg(n, p) for (int i = (p); i <= (n); i *= p)
#define __is_perfect(n) for (int p = 1; p <= 33; ++p) if (__is_prime(p)) pow(2, p) - 1
#define __backet_count(n) n /= 2; cout << fac(2 * n) * inv(n + 1) & inv(n) << "\n";
#define __divide_candy(n) cout << ((i - 1) * (f[i - 1] + f[i - 2])) << "\n";
#define __dtru_cke() put(low[v] >= disc[u])

vector <int> pa, sz;

void init(int n) {
  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    sz[i] = 1;
  }
}

int find(int u) {
  if (u == pa[u])
    return u;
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

void solve(int tese_case) {
  int n;
  cin >> n;

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);

  init(n);

  vector <int> adj[n + 1];
  vector <pair <pair <int, int>, int>> edges;
  for (int i = 1; i <= n - 1; ++i) {
    for (int v = 1; v <= i; ++v) {
      int d;
      cin >> d;
      edges.push_back({{i + 1, v}, d});
    }
  }

  sort (edges.begin(), edges.end(), [&] (const pair <pair <int, int>, int> &o1, const pair <pair <int, int>, int> &o2) -> bool {
    return o1.second > o2.second;
  });

  long long cost = 0;
  for (pair <pair <int, int>, int> it : edges) {
    int u = it.first.first;
    int v = it.first.second;
    int w = it.second;

    if (unite(u, v)) {
      cost += w;
      adj[u].push_back(v);
      adj[v].push_back(u);
    }
  }

  vector <int> parents(n + 1, -1);

  queue <int> q;
 
  function <void(int)> DFS = [&] (const int &u) -> void {
    for (int v : adj[u]) {
      if (parents[v] != -1) continue;
      parents[v] = u;
      DFS(v);
    }
  };

  DFS(1);
  cout << cost << '\n';
  for (int i = 2; i <= n; ++i) {
    cout << parents[i] << "\n";
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  // cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}