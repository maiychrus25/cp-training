/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.27 12:29:18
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

vector <int> pa, sz;

// Cách giải bài này:
// đầu tiên cần phải xây dựng được đồ thị
// và ở đây chỉ cần đồ thị có hướng là được
// tại vì khi u so sánh với v thì không cần phải
// so sánh ngược lại từ v với u nữa.

// tiếp theo sau khi đã xây dựng được đồ thị cần phải
// lấy được ra các đỉnh thuộc từng thành phần liên thông
// có nghĩa là u có thể so sánh với v KHI và CHỈ KHI
// u và v cùng một thành phần liên thông
// sau đó thực hiện việc so sánh là được.

void init(int n) {
  for (int i = 1; i <= n; ++i) {
    pa[i] = i;
    sz[i] = 1;
  }
}

int find(int u) {
  if (u == pa[u])
    return u;
  return pa[u] = find(pa[u]);
}

bool unite(int u, int v) {
  u = find(u);
  v = find(v);

  if (u == v) return false;
  if (sz[u] < sz[v]) swap(u, v);

  pa[v] = u;
  sz[u] += sz[v];
  return true;
}

void solve(int test_case) {
  int n;
  cin >> n;

  vector <int> per(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> per[i];
  }

  // build graph
  vector <int> adj[n + 1];
  for (int i = 1; i <= n; ++i) {
    string s;
    cin >> s;
    for (int j = 0; j < n; ++j) {
      if (s[j] == '1') {
        // tuc la co dinh tu i -> j
        // khong can push j -> vi no la ma tran doi xung
        adj[i].push_back(j + 1);
      }
    }
  }

  vector <int> vis(n + 1, 0);
  function <void(int)> BFS = [&] (const int &st) -> void {
    queue <int> q;
    q.push(st);
    vis[st] = 1;

    vector <int> nodes;
    while (!q.empty()) {
      int u = q.front();
      q.pop();

      nodes.push_back(u);
      for (int v : adj[u]) {
        if (!vis[v]) {
          vis[v] = 1;
          q.push(v);
        }
      }
    }
    
    // thuc hien viec hoan vi per ban dau sao cho duoc
    // hoan vi la nho nhat
    vector <int> values;
    for (int i = 0; i < (int) nodes.size(); ++i) {
      values.push_back(per[nodes[i]]);
    }

    sort (nodes.begin(), nodes.end());
    sort (values.begin(), values.end());
 
    // ghep cac gia tri lai
    for (int i = 0; i < (int) nodes.size(); ++i) {
      per[nodes[i]] = values[i];
    }
  };

  for (int i = 1; i <= n; ++i) {
    if (!vis[i]) {
      BFS(i);
    }
  }

  for (int i = 1; i <= n; ++i) {
    cout << per[i] << " ";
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