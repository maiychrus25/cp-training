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

// Cần phải lưu ý là trong việc tìm đường kính của cây:
// Lần DFS đầu tiên sẽ tìm được đỉnh xa nhất từ đỉnh gốc
// đến đỉnh lá đó sau đó thực hiện DFS lại từ đỉnh lá
// đó có thể sẽ tìm được độ dài đến một đỉnh nào đó khác
// đỉnh gốc mà có đường kính lớn hơn.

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

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);
  init(n);

  vector <pair <pair <int, int>, int>> edges;
  for (int i = 1; i <= m; ++i) {
    int u, v, w;
    cin >> u >> v >> w;
    edges.push_back({{u, v}, w});
  }

  sort (edges.begin(), edges.end(), [&] (const pair <pair <int, int>, int> &o1, const pair <pair <int, int>, int> &o2) -> bool {
    return o1.second < o2.second;
  });

  vector <int> adj[n + 1];
  vector <int> vis(n + 1, 0);
  long long cost = 0, ans = 0, node = -1;
  for (pair <pair <int, int>, int> it : edges) {
    int u = it.first.first;
    int v = it.first. second;
    int w = it.second;

    if (unite(u, v)) {
      cost += w;
      adj[u].push_back(v);
      adj[v].push_back(u);
    }
  }

  function <void(int, long long)> DFS = [&] (const int &u, const long long &h) -> void {
    vis[u] = 1;
    for (int v : adj[u]) {
      if (!vis[v]) {
        if (h + 1 > ans) {
          ans = h + 1;
          node = v;
        }
        DFS(v, h + 1);
      }
    }
  };

  DFS(1, 0);
  fill(vis.begin(), vis.end(), 0);
  DFS(node, 0);

  cout << cost << "\n";
  cout << ans << "\n";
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