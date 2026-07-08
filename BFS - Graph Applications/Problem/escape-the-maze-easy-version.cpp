/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.17 19:09:06
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

const int N = 2e5 + 5;
vector <int> adj[N];
int vis[N], level[N], friends[N];
bool is_can = false;

void BFS(int s) {
  queue <pair <int, int>> q;
  q.push({s, 0});
  vis[s] = 1;

  while (!q.empty()) {
    int u = q.front().first;
    int d = q.front().second;
    q.pop();

    for (int v : adj[u]) {
      if (vis[v]) continue;
      if (d + 1 >= friends[v]) continue;
      vis[v] = 1;
      q.push({v, d + 1});
      if (adj[v].size() == 1) {
        is_can = true;
        return;
      }
    }
  }
}

void solve(int test_case) {
  int n, k;
  cin >> n >> k;

  vector <int> blocked(k);
  for (int i = 0; i < k; ++i) {
    cin >> blocked[i];
  }

  queue <int> q;
  memset (friends, 0x3f, sizeof friends);

  for (int i = 0; i < k; ++i) {
    q.push(blocked[i]);
    friends[blocked[i]] = 0;
  }

  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  while (!q.empty()) {
    int u = q.front();
    q.pop();

    for (int v : adj[u]) {
      if (friends[v] > friends[u] + 1) {
        friends[v] = friends[u] + 1;
        q.push(v);
      }
    }
  }

  memset (vis, 0, sizeof vis);
  BFS(1);
  cout << (is_can ? "YES" : "NO") << "\n";

  memset (vis, 0, sizeof vis);

  for (int i = 1; i <= n; ++i) {
    adj[i].clear();
  }

  is_can = false;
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

// Solution 2:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.17 19:09:06
**/
#include <bits/stdc++.h>
//@MAIY 07!!
// #pragma optimization_level 3
// #pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
// #pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

const int N = 2e5 + 5;
int vis[N], level[N], color[N];

void solve(int test_case) {
  int n, k;
  cin >> n >> k;
  memset (color, 0, sizeof color);

  queue <int> q;
  for (int i = 0; i < k; ++i) {
    int x;
    cin >> x;
    color[x] = 1;
    q.push(x);
  }

  color[1] = 2;
  q.push(1);
  
  vector <int> adj[n + 1];
  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  while (!q.empty()) {
    int u = q.front();
    q.pop();
    for (int v : adj[u]) {
      if (!color[v]) {
        color[v] = color[u];
        q.push(v);
      }
    }
  }

  for (int i = 2; i <= n; ++i) {
    if (adj[i].size() == 1 && color[i] == 2) {
      cout << "YES" << "\n";
      return;
    }
  }

  cout << "NO" << "\n";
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