/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.28 21:34:59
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

int n;
vector <int> a;

int Try(int l, int r) {
  if (l == r) return 1;
  if (is_sorted(a.begin() + l, a.begin() + r + 1)) {
    return r - l + 1;
  }

  int m = (l + r) >> 1;
  int ans = max(Try(l, m), Try(m + 1, r));
  return ans;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  cin >> n;
  a.resize(n + 1);
  
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  cout << Try(1, n) << "\n";

  return 0;
}