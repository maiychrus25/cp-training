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

// Hướng giải:
// Các số có tất cả bit là 1 có dạng: 2^k - 1
// để có thể thu được một số mà chỉ có một bit là 0
// thì cần tắt một bit trong 2^k - 1
// Ví dụ: số 7 = 111 -> có thể:
// tắt thành các số sau: 101, 110, 011

void solve() {
  long long a, b;
  cin >> a >> b;

  int ans = 0;
  for (int i = 0; (1LL << i) / 2 <= b; ++i) {
    long long num = (1LL << i) - 1;
    for (int bit = 0; bit < i - 1; ++bit) {
      long long x = (num & (~(1LL << bit)));
      if (x >= a && x <= b) ++ans;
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
  // cin >> t;
  
  while (t--) {
    solve();
  }

  return 0;
}