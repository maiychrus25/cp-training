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
vector <int> pa2, sz2;

void init(int n) {
  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    pa2[i] = i;
    sz[i] = 1;
    sz2[i] = 1;
  }
}

int find(int u) {
  if (u == pa[u])
    return u;
  return pa[u] = find(pa[u]);
}

int find_root(int u) {
  if (u == pa2[u])
    return u;
  return pa2[u] = find_root(pa2[u]);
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

bool unite2(int u, int v) {
  u = find_root(u);
  v = find_root(v);

  if (u == v) return false;
  if (sz2[u] < sz2[v]) swap(u, v);

  pa2[v] = u;
  sz2[u] += sz2[v];
  return true;
}

void solve(int tese_case) {
  int n, m, k;
  cin >> n >> m >> k;

  pa.assign(n + 1, 0);
  sz.assign(n + 2, 0);
  pa2.assign(n + 1, 0);
  sz2.assign(n + 1, 0);

  init(n);

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    unite(u, v);
  }

  for (int i = 1; i <= k; ++i) {
    int u, v;
    cin >> u >> v;
    unite2(u, v);
  }

  vector <pair <int, int>> edges;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= n; ++j) {
      if (i == j) continue;
      if (find(i) != find(j) && find_root(i) != find_root(j)) {
        unite(i, j);
        unite2(i, j);
        edges.emplace_back(i, j);
      }
    }
  }

  cout << edges.size() << '\n';
  for (auto &[u, v] : edges) {
    cout << u << " " << v << "\n";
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