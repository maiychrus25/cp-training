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
const int N = 1e5 + 5;
vector <int> adj[N];
int vis[N], pa[N];

void BFS(int s) {
  queue <int> q;
  q.push(s);
  vis[s] = 1;

  while (!q.empty()) {
    int u = q.front(); q.pop();

    for (int v : adj[u]) {
      if (!vis[v]) {
        q.push(v);
        pa[v] = u;
        vis[v] = 1;
      }
    }
  }
}

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  pa[1] = -1;
  BFS(1);

  vector <int> path;
  if (!vis[n]) {
    cout << "IMPOSSIBLE" << '\n';
    return;
  }

  int s = n;
  while (s != 1) {
    path.push_back(s);
    s = pa[s];
  }
  path.push_back(1);

  reverse(path.begin(), path.end());
  cout << path.size() << '\n';
  for (int x : path) cout << x << " ";
  cout << "\n";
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