/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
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

const int MOD = 1e9 + 7;

// Để giải bài này áp dụng công thức tìm số nhỏ nhất lớn hơn a chia hết cho b:
// a / b + 1 * b
// Công thức số lớn nhất nhỏ hơn a chia hết cho b là a / b - 1 * b

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;
  
  while (t--) {
    int a, b;
    cin >> a >> b;
    if (a % b == 0) cout << 0 << "\n";
    else {
      int target = ((a / b) + 1) * b;
      cout << target - a << "\n";
    }
  }

  return 0;
}