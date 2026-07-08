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
  int n;
  cin >> n;

  pa.assign(n + 1, 0);
  sz.assign(n + 1, 0);

  init(n);

  vector <pair <int, int>> edges;
  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;

    if (!unite(u, v)) {
      edges.push_back({u, v});
    }
  }

  vector <int> ans;
  for (int i = 1; i <= n; ++i) {
    if (i == pa[i]) {
      ans.push_back(i);
    }
  }

  cout << ans.size() - 1 << "\n";
  for (int i = 1; i <= (int) edges.size(); ++i) {
    cout << edges[i - 1].first << " " << edges[i - 1].second << " ";
    cout << ans[i - 1] << " " << ans[i] << "\n";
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

// Solution 02:
/**
 *    author:  tourist
 *    created: 2024.12.10 22:15:32
**/

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define ALL(x) (x).begin(), (x).end()
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i <= (b); ++i) 
#define FOD(i, a, b) for (int i = (a); i >= (b); --i) 

const int N = 1e5 + 5;
int sz[N], pa[N];

void make_set(int n) {
  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    sz[i] = 1;
  }
}

int find(int u) { return (u == pa[u] ? u : pa[u] = find(pa[u])); }
int unite(int u, int v) {
  u = find(u);
  v = find(v);

  if (u == v) return 0;
  if (sz[u] < sz[v]) swap(u, v);

  pa[v] = u;
  sz[u] += sz[v];
  return 1;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  int n, m;
  cin >> n; m = n - 1;
  using T = pair <int, int>;
  vector <T> redundant, ans;

  make_set(n);
  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    if (!unite(u, v)) redundant.push_back({u, v});
  }

  for (int i = 2; i <= n; ++i) {
    if (unite(1, i)) ans.push_back({1, i});
  }

  cout << redundant.size() << "\n";
  for (int i = 0; i < (int) ans.size(); ++i) {
    cout << redundant[i].first << " " << redundant[i].second << " ";
    cout << ans[i].first << " " << ans[i].second << "\n";
  }

  return 0;
}