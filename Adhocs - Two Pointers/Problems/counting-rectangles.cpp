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

// Yêu cầu: thực hiện tính tổng diện tích hình chữ nhật nằm
// trong hình chữ nhật có kích thước hs ws, hb, wb.

// Hướng giải: áp dụng kĩ thuật mảng cộng dồn trên mảng hai chiều.

void solve() {
  int n, q;
  cin >> n >> q;

  vector <vector <long long>> a(1005, vector <long long> (1005, 0));
  for (int i = 1; i <= n; ++i) {
    int h, w;
    cin >> h >> w;
    a[h][w] += 1LL * h * w;
  }

  vector <vector <long long>> prefix(1005, vector <long long> (1005, 0));
  for (int i = 1; i <= 1000; ++i) {
    for (int j = 1; j <= 1000; ++j) {
      prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + a[i][j];
    }
  }

  for (int i = 1; i <= q; ++i) {
    int hs, ws, hb, wb;
    cin >> hs >> ws >> hb >> wb;
    cout << prefix[hb - 1][wb - 1] - prefix[hb - 1][ws] - prefix[hs][wb - 1] + prefix[hs][ws] << "\n";
  }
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