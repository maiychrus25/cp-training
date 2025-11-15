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

void solve() {
  int n;
  cin >> n;

  vector <int> a(n);
  for (int &x : a) cin >> x;

  long long len_incre = 0, sum_incre = 0, len_decre = 0, sum_decre = 0;
  for (int msk = 0; msk < (1 << n); ++msk) {
    long long cur_len = 0, cur_sum = 0, cur_num = -1;
    long long cur_len2 = 0, cur_s = 0, cur_numm = -1;

    for (int i = 0; i < n; ++i) {
      if ((msk >> i) & 1) {
        if (a[i] >= cur_num) {
          ++cur_len;
          cur_sum += a[i];
          cur_num = a[i];
        }
      }
    }

    for (int i = 0; i < n; ++i) {
      if ((msk >> i) & 1) {
        if (a[i] <= cur_numm && cur_numm != -1) {
          ++cur_len2;
          cur_s += a[i];
          cur_numm = a[i];
        } else if (cur_numm == -1) {
          ++cur_len2;
          cur_s += a[i];
          cur_numm = a[i];
        }
      }
    }

    if (cur_len > len_incre) {
      len_incre = cur_len;
      sum_incre = cur_sum;
    } else if (cur_len == len_incre) sum_incre = max(sum_incre, cur_sum);

    if (cur_len2 > len_decre) {
      len_decre = cur_len2;
      sum_decre = cur_s;
    } else if (cur_len2 == len_decre) sum_decre = max(sum_decre, cur_s);
  }

  cout << len_incre << " " << sum_incre << " " << len_decre << " " << sum_decre << "\n";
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