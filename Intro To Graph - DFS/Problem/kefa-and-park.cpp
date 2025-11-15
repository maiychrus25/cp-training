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
int vis[N], cat[N];

int ans = 0;
void DFS(int u, int cnt, int k, int pa) {
  if (cnt > k) return;
  bool is_leaf = true;

  for (int v : adj[u]) {
    if (v == pa) continue;
    is_leaf = false;
    if (cat[v]) 
      DFS(v, cnt + 1, k, u);
    else DFS(v, 0, k, u);
  }

  if (is_leaf) ++ans;
}

void solve(int test_case) {
  int n, k;
  cin >> n >> k;

  for (int i = 1; i <= n; ++i) {
    cin >> cat[i];
  }

  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  DFS(1, cat[1], k, -1);
  cout << ans << '\n';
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