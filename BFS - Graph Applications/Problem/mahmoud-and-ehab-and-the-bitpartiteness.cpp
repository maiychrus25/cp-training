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

const int N = 2e3 + 5;
vector <int> adj[N];
int pa[N], sz[N];

void solve(int test_case) {
  memset (pa, 0, sizeof pa);

  int n, m;
  cin >> n >> m;

  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  function<bool(int)> DFS = [&] (const int &u) -> bool {
    for (int v : adj[u]) {
      if (!pa[v]) {
        pa[v] = 3 - pa[u];
        if (DFS(v)) return true;
      } else if (pa[v] == pa[u]) {
        return true;
      }
    }
    return false;
  };

  for (int i = 1; i <= n; ++i) {
    if (!pa[i]) {
      pa[i] = 1;
      if (DFS(i)) {
        for (int i = 1; i <= n; ++i) {
          adj[i].clear();
        }
        cout << "Scenario #" << test_case << ":\n";
        cout << "Suspicious bugs found!\n";
        return;
      }
    }
  }

  cout << "Scenario #" << test_case << ":\n";
  cout << "No suspicious bugs found!\n";     

  for (int i = 1; i <= n; ++i) {
    adj[i].clear();
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  
  for (int test_case = 1; test_case <= t; ++test_case) {
    solve(test_case);
  }

  return 0;
}