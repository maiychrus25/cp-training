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

// de giai quyet bai toan nay
// dau tien la ghep nhung duong di lai
// voi nhau de giam thieu duong di
// sau do nhung dinh khong duoc ghep thi in ra

const int N = 2e5 + 5;
vector <int> adj[N];
int vis[N];

vector <vector <int>> paths;
vector <int> path;

void DFS(int u) {
  vis[u] = 1;
  path.push_back(u);
  for (int v : adj[u]) {
    if (!vis[v]) {
      DFS(v);
    }
  }

  if (adj[u].empty()) {
    paths.push_back(path);
    path.clear();
    return;
  }
}

void solve() {
  int n;
  cin >> n;
  
  int st = -1;
  for (int i = 1; i <= n; ++i) {
    int u;
    cin >> u;
    if (u == i) st = i;
    if (u != i) adj[u].push_back(i);
  }

  // xu ly ghep cac duong

  // ghep duong dai nhat voi dinh goc
  DFS(st);

  cout << paths.size() << "\n";
  for (vector <int> p : paths) {
    cout << p.size() << '\n';
    for (int x : p) cout << x << " ";
    cout << "\n";
  }

  path.clear();
  paths.clear();
  memset (vis, 0, sizeof vis);
  for (int i = 1; i <= n; ++i) {
    adj[i].clear();
  }

  cout << '\n';
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;
  
  while (t--) {
    solve();
  }

  return 0;
}