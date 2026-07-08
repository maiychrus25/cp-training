/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.27 22:02:17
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

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  vector <pair <int, int>> adj[n + 1];
  for (int i = 1; i <= m; ++i) {
    int u, v, w;
    cin >> u >> v >> w;
    adj[u].push_back({v, w});
    adj[v].push_back({u, w});
  }

  priority_queue <pair <long long, int>, vector <pair <long long, int>>, greater <pair <long long, int>>> pq;
  vector <long long> dist(n + 2, 1e15);
  pq.push({0, 1});
  dist[1] = 0;

  vector <int> pa(n + 1, -1);
  pa[1] = 1;

  while (!pq.empty()) {
    int u = pq.top().second;
    long long d = pq.top().first;
    pq.pop();

    if (dist[u] > d) continue;
    for (pair <int, int> it : adj[u]) {
      int v = it.first;
      int w = it.second;
      
      if (dist[v] > dist[u] + w) {
        dist[v] = dist[u] + w;
        pq.push({dist[v], v});
        pa[v] = u;
      }
    }
  }

  if (dist[n] == 1e15) {
    cout << -1 << "\n";
  } else {
    vector <int> path;
    int node = n;
    while (node != 1) {
      path.push_back(node);
      node = pa[node];
    }

    path.push_back(node);
    reverse(path.begin(), path.end());

    for (int x : path) cout << x << " ";
    cout << "\n";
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