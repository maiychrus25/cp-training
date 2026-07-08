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
int bipa[N];

// Yêu cầu: hướng các cạnh của đồ thị sao cho không tồn tại đường đi có độ dài >= 2.
//
// Lời giải:
// Một đồ thị chỉ thỏa mãn điều kiện nếu nó là đồ thị hai phía (bipartite).
// Vì trong đồ thị bipartite, ta chia các đỉnh thành 2 phần: Left và Right,
// và mọi cạnh chỉ nối giữa Left và Right.
//
// Ta hướng tất cả các cạnh từ Left -> Right.
// Khi đó, mọi đường đi đều có độ dài tối đa 1, vì:
//   - Từ Left luôn sang Right,
//   - Không có cạnh hướng từ Right sang Left,
//   -> Không thể đi tiếp để tạo đường đi dài >= 2.
//
// Nếu đồ thị có chu trình lẻ, nó không bipartite,
// và mọi cách hướng cạnh trên chu trình lẻ sẽ luôn có 2 cạnh liên tiếp cùng chiều,
// dẫn đến đường đi độ dài 2. Vì vậy, trường hợp này không thể thỏa mãn.

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  vector <pair <int, int>> edges;
  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
    edges.push_back({u, v});
  }

  queue <int> q;
  q.push(1);
  bipa[1] = 1;
  bool found = false;

  while (!q.empty()) {
    int u = q.front();
    q.pop();
    
    for (int v : adj[u]) {
      if (!bipa[v]) {
        bipa[v] = 3 - bipa[u];
        q.push(v);
      } else if (bipa[v] == bipa[u]) {
        found = true;
        break;
      }
    }

    if (found) break;
  }

  if (found) cout << "NO" << "\n";
  else {
    cout << "YES" << "\n";
    for (int i = 0; i < m; ++i) {
      cout << (bipa[edges[i].first] < bipa[edges[i].second]);
    }
  }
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
vector <int> adj[N];
int color[N];
bool is_bipartite = true;

void DFS(int u, int c) {
  color[u] = c;
  if (!is_bipartite) return;

  for (int v : adj[u]) {
    if (color[v] == -1) {
      DFS(v, c ^ 1);
    } else if (color[v] == color[u]) {
      is_bipartite = false;
      return;
    }
  }
}

void solve(int test_case) {
  int n, m;
  cin >> n >> m;

  vector <pair <int, int>> edges;
  for (int i = 1; i <= m; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
    edges.push_back({u, v});
  }

  memset (color, -1, sizeof color);
  DFS(1, 0);

  if (!is_bipartite)
    cout << "NO" << '\n';
  else {
    cout << "YES" << "\n";
    for (auto &[u, v] : edges) {
      // neu nhu color[u] < color[v] <=> duong di tu u -> v
      // nguoc lai color[u] > color[v] => co duong di tu v -> u
      cout << (color[u] < color[v]);
    }
  }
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