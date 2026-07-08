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

<<<<<<< HEAD
// Yêu cầu: bài toán cho một dãy các hình chữ nhật w x h
// và cho n hình chữ nhật con bên trong các hình chữ nhật gốc
// nhiệm vụ là tính toán số ô mà không thuộc và một hình chữ nhật nào.

// Hướng giải: để giải bài toán này cần áp dụng mảng cộng dồn và mảng
// hiệu trên mảng hai chiều.

void solve() {
=======
void solve(int test_case) {
>>>>>>> 2dee2cdd90fee31058184ca2b4f144e758f7ed83
  int n, m, q;
  cin >> n >> m >> q;

  vector <vector <int>> a(n + 5, vector <int> (m + 5));
  for (int i = 1; i <= q; ++i) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    if (x1 > x2) swap(x1, x2);
    if (y1 > y2) swap(y1, y2);

    a[x1][y1] += 1;
    a[x1][y2 + 1] -= 1;
    a[x2 + 1][y1] -= 1;
    a[x2 + 1][y2 + 1] += 1;
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      a[i][j] = a[i - 1][j] + a[i][j - 1] + a[i][j] - a[i - 1][j - 1];
    }
  }

  int ans = 0;
  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      if (a[i][j] == 0) ++ans;
    }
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
