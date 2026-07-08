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

// Yêu cầu:
// Tổng chi phí nhỏ nhất để mang tới thị trấn i đúng s loại
// hàng hoá với chi phí ở đây là tổng độ dài các đường đi.

// Solution:
// Để giải bài toán này đầu tiên cần biết chi phí nhỏ nhất
// của từng hàng hoá với các đỉnh thuộc loại hoàng hoá đó.
// tới từng đỉnh còn lại sao cho nhỏ nhất.
// thay vì BFS từng đỉnh sẽ TLE còn hàng hoá <= 100.
// sau khi biết được chi phí của từng hàng hoá với từng đỉnh với đỉnh thuộc
// loại hàng hoá hoá đó tới các đỉnh còn lại với chi phí nhỏ nhất.
// thực hiện lấy ra tổng của s độ dài đường đi nhỏ nhất.
// có thể thực hiện sort hoặc sử dụng priority_queue.

// Summary:
// 1. Với mỗi loại hàng hoá -> chạy BFS đa nguồn để tính khoảng cách ngắn nhất từ
// cách đỉnh thuộc từng loại tới cách đỉnh khác.
// 2. Với mỗi thị trấn -> chọn s khoảng cách nhỏ nhất trong số k loại hàng -> in tổng.

int dx[] = {0, -1, 1, 0};
int dy[] = {-1, 0, 0, 1};

void solve(int test_case) {
  int n, m, k;
  cin >> n >> m >> k;

  vector <string> grid(n);
  vector <vector <int>> level, cost(26, vector <int> (26, 1e9));
  unordered_map <char, vector <pair <int, int>>> mp;

  for (int i = 0; i < n; ++i) {
    cin >> grid[i];
  }

  string p;
  cin >> p;

  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < m; ++j) {
      mp[grid[i][j]].emplace_back(i, j);
    }
  }

  auto BFS = [&] (const char &st) -> void {
    queue <pair <int, int>> q;
    for (auto [x, y] : mp[st]) {
      level[x][y] = 0;
      q.push({x, y});
    }

    while (!q.empty()) {
      auto [x, y] = q.front();
      q.pop();

      for (int K = 0; K < 4; ++K) {
        int nx = x + dx[K];
        int ny = y + dy[K];

        if (nx >= 0 && nx < n && ny >= 0 && ny < m && level[nx][ny] > level[x][y] + 1) {
          q.push({nx, ny});
          level[nx][ny] = level[x][y] + 1;
        }
      }
    }

    for (char c = 'a'; c <= 'z'; ++c) {
      if (mp[c].empty()) continue;
      int mn = 1e9;
      for (auto [x, y] : mp[c]) {
        mn = min(mn, level[x][y]);
      }
      cost[st - 'a'][c - 'a'] = mn;
    }
  };

  for (char c = 'a'; c <= 'z'; ++c) {
    level.assign(n, vector <int> (m, 1e9));
    BFS(c);
  }

  long long ans = 0;
  for (int i = 1; i < k; ++i) {
    int x = p[i - 1] - 'a';
    int y = p[i] - 'a';
    ans += cost[x][y];
  }
  cout << ans << "\n";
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