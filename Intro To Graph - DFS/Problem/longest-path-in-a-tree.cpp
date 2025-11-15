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

// so luong canh = so dinh * (so dinh - 1) / 2

const int N = 1e6 + 5;
vector <int> adj[N];
int h[N], pa[N], sz[N], vis[N];

void DFS(int u) {
  vis[u] = 1;
  for (int v : adj[u]) {
    if (!vis[v]) {
      h[v] = h[u] + 1;
      DFS(v);
    }
  }
}

void solve(int test_case) {
  int n;
  cin >> n;
  
  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  DFS(1);
  int ans = 0, node = 0;
  for (int i = 1; i <= n; ++i) {
    if (h[i] > ans) {
      ans = h[i];
      node = i;
    }
  }

  memset (vis, 0, sizeof vis);
  memset (h, 0, sizeof h);

  DFS(node);
  for (int i = 1; i <= n; ++i) {
    ans = max(ans, h[i]);
  }
  cout << ans << "\n";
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