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

const int N = 5e4 + 5;
vector <int> pa, sz;

void init(int n) {
  for (int i = 0; i < n; ++i) {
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
  if (u == 0) {
    pa[v] = u;
    sz[u] += sz[v];
  } else if (v == 0) {
    pa[u] = v;
    sz[v] += sz[u];
  } else {
    if (sz[u] < sz[v]) swap(u, v);
    pa[v] = u;
    sz[u] += sz[v];
  }

  return true;
}

void solve(int test_case) {
  int n, m;

  while (cin >> n >> m) {
    if (n == 0 && m == 0) return;

    vector <int> adj[m + 1];
    pa.assign(n + 1, 0);
    sz.assign(n + 1, 0);

    init(n);

    for (int i = 1; i <= m; ++i) {
      int len;
      cin >> len;

      for (int _ = 1; _ <= len; ++_) {
        int v;
        cin >> v;

        adj[i].push_back(v);
      }
    }

    for (vector <int> a : adj) {
      for (int i = 1; i < (int) a.size(); ++i) {
        unite(a[0], a[i]);
      }
    }
    
    cout << sz[0] << "\n";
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