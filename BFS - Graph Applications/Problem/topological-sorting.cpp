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

const int N = 1e5 + 5;
vector <int> adj[N];
int vis[N], pa[N], deg[N];

vector <int> topo;

void BFS(int n) {
  priority_queue <int, vector <int>, greater <int>> q;
  for (int i = 1; i <= n; ++i) {
    if (deg[i] == 0) q.push(i);
  }

  while (!q.empty()) {
    int u = q.top(); q.pop();
    topo.push_back(u);

    for (int v : adj[u]) {
      deg[v]--;
      if (deg[v] == 0) {
        q.push(v);        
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
    deg[v]++;
  }
  
  for (int i = 1; i <= n; ++i) 
    sort (adj[i].begin(), adj[i].end());

  BFS(n);

  if (topo.size() != n) {
    cout << "Sandro fails." << "\n";
    return;
  }

  for (int x : topo) cout << x << " ";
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