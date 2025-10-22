/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.21 19:16:09
**/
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

void solve() {
  int n;
  cin >> n;

  vector <pair <int, int>> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i].first >> a[i].second;
  }

  auto get = [&] (const long long &k) -> bool {
    // do dieu kien la gia tri k phai thoa man la li <= k <= ri
    // --> su dung max(cua a[0].first, cur_x - k) de dam bao la gia tri
    // luon trong khoang thoa man dieu kien cua de bai

    // dieu kien khong thoa man do la:
    // cur_x > a[i].second
    // cur_y < a[i].first
    // tuong duong la cur_x > cur_y

    long long cur_x = max(1LL * a[0].first, 1LL * -k);
    long long cur_y = min(1LL * a[0].second, 1LL * k);

    if (cur_x > cur_y) return false;

    for (int i = 1; i < n; ++i) {
      int x = a[i].first;
      int y = a[i].second;
      // cout << x << " " << y << " " << cur_x << " " << cur_y << " " << k << "\n";
      cur_x = max(1LL * x, cur_x - k);
      cur_y = min(1LL * y, cur_y + k);
      if (cur_x > cur_y) return false;
    }
    return true;
  };

  long long l = 0, r = 1e16, ans = -1;
  while (l <= r) {
    long long m = (l + r) >> 1;
    // cout << "FIX: " << m << "\n";
    if (get(m)) {
      ans = m;
      r = m - 1;
    } else l = m + 1;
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