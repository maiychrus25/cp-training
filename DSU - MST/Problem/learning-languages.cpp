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

// Cách 1: Xây dựng đồ thị -> nếu u và v
// có cùng ngôn ngữ -> ghép vào trung thành phần liên thông
// nếu u biết ngôn ngữ mà u biết và d biết ngôn ngữ mà u biết
// u và d có thể biết ngôn ngữ mà d biết -> cả 2 có thể giao tiếp

// Cách 2:
// xét xem là với mỗi ngôn ngữ thì biết những đỉnh nào
// các đỉnh thuộc về ngôn ngữ đó có thể ghép cạnh lại với nhau.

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

  map <int, multiset <int>> mp;

  bool found = false;
  for (int i = 1; i <= n; ++i) {
    int len;
    cin >> len;

    if (len > 0) found = true;
    for (int _ = 1; _ <= len; ++_) {
      int v;
      cin >> v;
      mp[i].insert(v);
    }
  }

  if (!found) {
    cout << n << "\n";
    return;
  }

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);

  init(n);
  int scc = n;
  for (int lan = 1; lan <= m; ++lan) {
    for (int u = 1; u <= n; ++u) {
      for (int v = 1; v <= n; ++v) {
        if (u == v) continue;
        if (mp[u].count(lan) && mp[v].count(lan)) {
          scc -= (int) unite(u, v);
        }
      }
    }
  }

  cout << scc - 1 << "\n";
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

const int N = 5e4 + 5;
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

void solve(int test_case) {/**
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

  vector <int> adj[m + 1];

  bool found = false;
  for (int i = 1; i <= n; ++i) {
    int len;
    cin >> len;

    if (len > 0) found = true;
    for (int _ = 1; _ <= len; ++_) {
      int v;
      cin >> v;
      adj[v].push_back(i);
    }
  }

  if (!found) {
    cout << n << "\n";
    return;
  }

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);

  init(n);
  int scc = n;
  for (vector <int> a : adj) {
    for (int i = 1; i < (int) a.size(); ++i) {
      scc -= (int) unite(a[0], a[i]);
    }
  }

  cout << scc - 1 << "\n";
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

  int n, m;
  cin >> n >> m;

  vector <int> adj[m + 1];

  bool found = false;
  for (int i = 1; i <= n; ++i) {
    int len;
    cin >> len;

    if (len > 0) found = true;
    for (int _ = 1; _ <= len; ++_) {
      int v;
      cin >> v;
      adj[v].push_back(i);
    }
  }

  if (!found) {
    cout << n << "\n";
    return;
  }

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);

  init(n);
  int scc = n;
  for (vector <int> a : adj) {
    for (int i = 1; i < (int) a.size(); ++i) {
      scc -= (int) unite(a[0], a[i]);
    }
  }

  cout << scc - 1 << "\n";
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
