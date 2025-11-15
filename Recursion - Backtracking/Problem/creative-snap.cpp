/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.27 17:02:15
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

#define int long long

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int n, k, a, b;
  cin >> n >> k >> a >> b;

  vector <int> A(k);
  for (int i = 0; i < k; ++i) {
    cin >> A[i];
  }
  sort (A.begin(), A.end());

  function <int(int, int)> Try = [&] (int l, int r) {
    int left = lower_bound(A.begin(), A.end(), l) - A.begin();
    int right = upper_bound(A.begin(), A.end(), r) - A.begin();

    int count = right - left;
    if (count == 0)
      return a;
      
    int cost_burn = b * count * (r - l + 1);
    if (l == r) return cost_burn;

    int m = (l + r) >> 1;
    int cost_divide = Try(l, m) + Try(m + 1, r);

    return min(cost_burn, cost_divide);
  };

  cout << Try(1, 1 << n) << "\n";

  return 0;
}