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

struct Node {
  int u;
  long long cost;
  int w;

  Node(int _u, long long _cost, int _w) {
    u = _u;
    cost = _cost;
    w = _w;
  }
};

struct cmp {
  bool operator() (Node &o1, Node &o2) {
    if (o1.cost != o2.cost)
      return o1.cost > o2.cost;
    return o1.w > o2.w;
  }
};

void solve(int test_case) {
  int n, m, k;
  cin >> n >> m >> k;

  int l = 0, r = 0;
  vector <Node> adj[n + 1];
  for (int i = 1; i <= m; ++i) {
    int u, v, w;
    long long intel;
    cin >> u >> v >> intel >> w;
    adj[u].push_back(Node(v, intel, w));
    adj[v].push_back(Node(u, intel, w));
    r = max(r, w);
  }

  function <bool(int, int)> can_solve = [&] (const int &K, const int &M) -> bool {
    priority_queue <Node, vector <Node>, cmp> pq;
    vector <bool> vis(n + 1, false);
    
    pq.emplace(1, 0, 0);
    int w = 0;

    while (!pq.empty()) {
      Node top = pq.top();
      pq.pop();

      if (top.w > M || top.cost >= K) continue;
      w = max(top.w, w);
      if (top.u == n) return w <= M && top.cost <= K;

      if (vis[top.u]) continue;
      vis[top.u] = true;

      for (Node it : adj[top.u]) {
        pq.emplace(it.u, it.cost + top.cost, it.w);
      }
    }

    return false;
  };

  int ans = 1e9;
  while (l <= r) {
    int mid = (l + r) >> 1;
    if (can_solve(k, mid)) {
      ans = mid;
      r = mid - 1;
    } else l = mid + 1;
  }

  cout << (ans == 1e9 ? -1 : ans) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
 
  #ifdef MAIY 
    freopen("feast.in", "r", stdin); 
    freopen("feast.out", "w", stdout);
  #endif
 
  int test = 1;
  cin >> test;
  
  for (int test_case = 1; test_case <= test; ++test_case) {
    solve(test_case);
  }
 
  return 0;
}