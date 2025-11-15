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
vector <pair <int, int>> adj[N];
int deg[N], c[N];

void DFS(int u, int pa, int d) {
  for (auto &[v, i] : adj[u]) {
    if (v == pa) continue;
    c[i] = d;
    DFS(v, u, d ^ 1);
  }
}

void solve(int test_case) {
  int n;
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    adj[i].clear();
    deg[i] = 0;
  }

  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back({v, i});
    adj[v].push_back({u, i});
    deg[u]++;
    deg[v]++;
  }

  int st = -1;
  for (int i = 1; i <= n; ++i)
    if (deg[i] == 1) {
      st = i; break; 
    }

  for (int i = 1; i <= n; ++i) {
    if (deg[i] >= 3) {
      cout << "-1" << "\n";
      return;
    }
  }

  DFS(st, -1, 1);
  for (int i = 1; i <= n - 1; ++i)
    cout << c[i] + 2 << " ";
  cout << "\n";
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