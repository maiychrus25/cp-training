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

// Để giải quyết được bài này thì cần xây dựng đồ thị
// sau đó cần phải áp dụng MST vào theo trọng số giảm dần
// tại vì khi ghép gặp chu trình thì cạnh cuối cùng được
// thêm vào chu trình luôn là cạnh mà có trọng số là nhỏ nhất.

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
  vector <int> adj[n + 1];

  vector <int> ans;
  vector <int> path;

  function <bool(int, int , int)> DFS = [&] (const int &u, const int &p, const int &target) -> bool {
    path.push_back(u);
    if (u == target) {
      ans = path;
      return true;
    }

    for (int v : adj[u]) {
      if (v == p) continue;
      if (DFS(v, u, target)) return true;
    }

    path.pop_back();
    return false;
  };


  vector <pair <pair <int, int>, int>> edges;
  for (int i = 1; i <= m; ++i) {
    int u, v, w;
    cin >> u >> v >> w;
    edges.push_back({{u, v}, w});
  }

  sort (edges.begin(), edges.end(), [&] (const pair <pair <int, int>, int> &o1, const pair <pair <int, int>, int> &o2) -> bool {
    return o1.second > o2.second;
  });

  int x = -1, y = -1;
  int minimal_cost = 1e9;

  for (pair <pair <int, int>, int> it : edges) {
    int u = it.first.first;
    int v = it.first.second;
    int w = it.second;

    if (find(u) == find(v)) {
      if (w < minimal_cost) {
        x = u;
        y = v;
        minimal_cost = w;
      }
    } else {
      unite(u, v);
      adj[u].push_back(v);
      adj[v].push_back(u);
    }
  }

  DFS(x, -1, y);
  reverse(ans.begin(), ans.end());
  cout << minimal_cost << " " << ans.size() << "\n";
  for (int i = 0; i < (int) ans.size(); ++i) {
    cout << ans[i] << " \n"[i == (int) ans.size() - 1];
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
  cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}

// Solution 02:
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

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);

  init(n);
  vector <pair <int, int>> adj[n + 1];

  vector <int> ans;
  vector <int> path;
  vector <int> weights;
  
  int minimal_cost = 1e9;

  function<bool(int,int,int)> DFS = [&](int u, int p, int target){
      path.push_back(u);
      if (u == target) return true;

      for (auto &it : adj[u]) {
          int v = it.first, w = it.second;
          if (v == p) continue;
          weights.push_back(w);
          if (DFS(v, u, target)) return true;
          weights.pop_back();
      }

      path.pop_back();
      return false;
  };


  vector <pair <pair <int, int>, int>> edges;
  for (int i = 1; i <= m; ++i) {
    int u, v, w;
    cin >> u >> v >> w;
    edges.push_back({{u, v}, w});
  }

  sort (edges.begin(), edges.end(), [&] (const pair <pair <int, int>, int> &o1, const pair <pair <int, int>, int> &o2) -> bool {
    return o1.second < o2.second;
  });

  for (pair <pair <int, int>, int> it : edges) {
    int u = it.first.first;
    int v = it.first.second;
    int w = it.second;

    if (find(u) == find(v)) {
      DFS(u, -1, v);

      if (w < minimal_cost) {
        minimal_cost = w;
        ans = path;
      }

      for (int weight : weights) {
        if (weight < minimal_cost) {
          minimal_cost = weight;
          ans = path;
        }
      }

      path.clear();
      weights.clear();
    } else {
      unite(u, v);
      adj[u].push_back({v, w});
      adj[v].push_back({u, w});
    }
  }

  // DFS(x, -1, y);
  reverse(ans.begin(), ans.end());
  cout << minimal_cost << " " << ans.size() << "\n";
  for (int i = 0; i < (int) ans.size(); ++i) {
    cout << ans[i] << " \n"[i == (int) ans.size() - 1];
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
  cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}