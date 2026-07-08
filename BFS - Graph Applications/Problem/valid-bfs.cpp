/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.17 19:09:06
**/
#include <bits/stdc++.h>
//@MAIY 07!!
#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math,O3")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,i-j+n,i+j-1")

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

// để giải được bài toán này thì cần phải thực hiện
// sort danh sách cạnh theo thứ tự đỉnh được duyệt
// ví dụ kề của 1: x, y nếu như thứ tự trong BFS
// mẫu có thứ tự của x > y thì như vậy là x sẽ xuất hiện sau
// y do đó cần phải thực hiện sắp xếp sao cho là x sẽ xuất hiện
// sau, tương tự với thứ tự của các danh sách kề tiếp theo.

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> adj[n + 1];
  vector <int> vis(n + 1, 0);
  vector <int> input_order(n);
  vector <int> order(n + 1);

  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  for (int i = 0; i < n; ++i) {
    cin >> input_order[i];
    order[input_order[i]] = i;
  }

  for (int i = 1; i <= n; ++i) {
    sort (adj[i].begin(), adj[i].end(), [&] (const int &x, const int &y) -> bool {
      return order[x] < order[y];
    });
  }

  queue <int> q;
  vector <int> ans;

  q.push(1);
  vis[1] = 1;

  while (!q.empty()) {
    int u = q.front();
    q.pop();
    ans.push_back(u);

    for (int v : adj[u]) {
      if (!vis[v]) {
        q.push(v);
        vis[v] = 1;
      }
    }
  }

  for (int i = 0; i < n; ++i) {
    if (ans[i] != input_order[i]) {
      cout << "No" << "\n";
      return;
    }
  }

  cout << "Yes" << "\n";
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

// Last Update:
/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.24 20:00:31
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

const int N = 2e5 + 5;
vector <int> adj[N];

void solve(int test_case) {
  int n;
  cin >> n;

  for (int i = 1; i <= n - 1; ++i) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vector <int> pos(n + 1);
  vector <int> vis(n + 1, 0);
  vector <int> position(n + 1);

  for (int i = 1; i <= n; ++i) {
    cin >> pos[i];
    position[pos[i]] = i;
  }

  for (int i = 1; i <= n; ++i) {
    sort (adj[i].begin(), adj[i].end(), [&] (const int &o1, const int &o2) -> bool {
      return position[o1] < position[o2];
    });
  }

  queue <int> q;
  q.push(1);

  vector <int> ans;
  while (!q.empty()) {
    int u = q.front();
    q.pop();
    ans.push_back(u);

    vis[u] = 1;
    for (int v : adj[u]) {
      if (!vis[v]) {
        q.push(v);
      }
    }
  }

  for (int i = 0; i < n; ++i) {
    if (ans[i] != pos[i + 1]) {
      cout << "No" << "\n";
      return;
    }
  }

  cout << "Yes" << "\n";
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
