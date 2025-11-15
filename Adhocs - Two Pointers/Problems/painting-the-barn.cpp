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

// Yêu cầu: cho n hình chữ nhật hãy thực hiện tô các vùng
// trong hình chữ nhật con x1, y1, x2, y2 nhiều lần và
// cho thêm một số m, nhiệm vụ là đếm số lượng ô mà được
// tô m lần.

// Hướng giải: thực hiện áp dụng mảng hiệu, và mảng cộng dồn trên mảng hai chiều
// sau đó đếm số lượng ô bằng m.

void solve() {
  int n, m;
  cin >> n >> m;

  vector <vector <int>> prefix(1005, vector <int> (1000 + 5, 0));

  for (int i = 1; i <= n; ++i) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    ++x1; ++y1;
    ++x2; ++y2;

    int val = 1;

    prefix[x1][y1] += val;
    prefix[x1][y2] -= val;
    prefix[x2][y1] -= val;
    prefix[x2][y2] += val;
  }

  for (int i = 1; i <= 1001; ++i) {
    for (int j = 1; j <= 1001; ++j) {
      prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + prefix[i][j];
    }
  }
  
  int ans = 0;
  for (int i = 1; i <= 1001; ++i) {
    for (int j = 1; j <= 1001; ++j) {
      if (prefix[i][j] == m) ++ans;
    }
  }

  cout << ans << "\n";
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifndef MAIY 
  freopen("paintbarn.in", "r", stdin); 
  freopen("paintbarn.out", "w", stdout); 
  #endif

  int t = 1;
  // cin >> t;
  while (t--) {
      solve();
  }

  return 0;
}