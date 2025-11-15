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

// Yêu cầu: bài toán cho một dãy các hình chữ nhật w x h
// và cho n hình chữ nhật con bên trong các hình chữ nhật gốc
// nhiệm vụ là tính toán số ô mà không thuộc và một hình chữ nhật nào.

// Hướng giải: để giải bài toán này cần áp dụng mảng cộng dồn và mảng
// hiệu trên mảng hai chiều.

void solve() {
  int n, m, q;
  cin >> n >> m >> q;

  int cnt = 1;
  vector <vector <int>> a(n + 5, vector <int> (m + 5, 0));
  for (int i = 1; i <= q; ++i) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    a[x1][y1] += cnt;
    a[x1][y2 + 1] -= cnt;
    a[x2 + 1][y1] -= cnt;
    a[x2 + 1][y2 + 1] += cnt++;
  }

  for (int i = 0; i <= n; ++i) {
    for (int j = 1; j <= m; ++j) {
      a[i][j] += a[i][j - 1];
    }
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j <= m; ++j) {
      a[i][j] += a[i - 1][j];
    }
  }

  for (int i = 1; i <= n; ++i) {
    for (int j = 1; j <= m; ++i) {
      a[i][j] = a[i - 1][j] + a[i][j - 1] - a[i - 1][j - 1] + a[i][j];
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
  cin.tie(0) -> sync_with_stdio(0);        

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