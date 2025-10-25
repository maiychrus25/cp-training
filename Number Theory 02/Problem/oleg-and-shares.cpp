/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.25 08:40:30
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

// Để mọi giá trở nên bằng nhau, mọi số giảm xuống
// cùng một mức giá cuối cùng.
// Giá cuối cùng phải có dạng: target = (ai - min_val) * k;
// điểu này chỉ xảy ra nếu hiệu (ai - min_val) % k = 0

void solve() {
  int n, k; 
  cin >> n >> k;

  vector<int> a(n);
  for (int i = 0; i < n; ++i) cin >> a[i];

  int min_a = *min_element(a.begin(), a.end());
  ll ans = 0;

  for (int i = 0; i < n; ++i) {
    int diff = a[i] - min_a;
    if (diff % k != 0) {
      cout << -1 << "\n";
      return;
    }
    ans += diff / k;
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