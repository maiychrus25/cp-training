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

#define int long long

// Building: OnLogn, Query: Logn
void get_prefix_bits_and() {
  int n;
  cin >> n;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <vector <int>> prefix_bits(64, vector <int> (n + 1, 0));
  for (int msk = 0; msk < 64; ++msk) {
    for (int i = 1; i <= n; ++i) {
      prefix_bits[msk][i] = prefix_bits[msk][i - 1] + ((a[i] >> msk) & 1);
    }
  }

  int q;
  cin >> q;

  auto handle = [&] (int l, int r, int k) -> int {
    int ans = -1, ll = l;
    while (l <= r) {
      int m = (l + r) >> 1;
      int res = 0;

      for (int msk = 0; msk < 64; ++msk) {
        int cnt = prefix_bits[msk][m] - prefix_bits[msk][ll - 1];
        if (cnt == m - ll + 1) res += (1LL << msk);
      }
      
      if (res >= k) {
        ans = m;
        l = m + 1;
      } else r = m - 1;
    }

    return ans;
  };

  while (q--) {
    int l, k;
    cin >> l >> k;
    cout << handle(l, n, k) << " ";
  }
  cout << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;
  
  while (t--) {
    get_prefix_bits_and();
  }

  return 0;
}