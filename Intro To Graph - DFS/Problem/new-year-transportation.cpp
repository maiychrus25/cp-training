/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.12 01:26:58
**/

#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx")
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#pragma GCC optimization ("unroll-loops")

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

const int N = 2e5 + 5;
vector <int> adj[N];
int n, t;
int vis[N];

bool DFS(int u) {
  vis[u] = 1;
  if (u == t) return true;
  for (int v : adj[u]) {
    if (!vis[v]) 
      if (DFS(v)) return true;
  }
  return false;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n >> t;
  for (int i = 1; i <= n - 1; ++i) {
    int x;
    cin >> x;
    adj[i].push_back(i + x);
  }

  if (DFS(1)) cout << "YES" << "\n";
  else cout << "NO" << "\n";
 
  return 0;
}