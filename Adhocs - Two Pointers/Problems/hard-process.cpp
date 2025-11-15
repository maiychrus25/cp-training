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

// Yêu cầu: cho một dãy n số chỉ bao gồm 0, 1 và số m
// có thể thực hiện thay đổi m số 0 thành 1 hãy tính độ
// dài dãy con dài nhất có thể chỉ chứa số 1.

// Hướng giải: áp dụng kĩ thuật hai con trỏ.

void solve() {
  int n, k;
  cin >> n >> k;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int l = 0, r = 0;
  int ans = 0, cnt = 0;

  int ps_l = -1, ps_r = -1;
  while (r < n) {
    if (a[r] == 0) ++cnt;

    while (cnt > k) {
      if (a[l] == 0) --cnt;
      ++l;
    }
    
    int cur_len = r - l + 1;
    if (cur_len > ans) {
      ans = cur_len;
      ps_l = l;
      ps_r = r;
    }

    ++r;
  }

  for (int i = ps_l; i <= ps_r; ++i) {
    a[i] = 1;
  }

  cout << ans << "\n";
  for (int i = 0; i < n; ++i) {
    cout << a[i] << " \n"[i == n - 1];
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  // cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}