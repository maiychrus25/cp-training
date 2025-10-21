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
  int n, A, B;
  cin >> n >> A >> B;

  vector <int> a(n);
  vector <int> b(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    b[i] = a[i];
  }
  sort (b.begin(), b.end());

  for (int i = 0; i < n; ++i) {
    int prey_low = a[i] - B + 1;
    int prey_high = a[i] - A + 1;

    int pre_low = a[i] + A;
    int pre_high = a[i] + B;
  
    int prey_cnt = lower_bound(b.begin(), b.end(), prey_high) - lower_bound(b.begin(), b.end(), prey_low);
    int pre_cnt = lower_bound(b.begin(), b.end(), pre_high) - lower_bound(b.begin(), b.end(), pre_low);
    
    cout << pre_cnt << " " << prey_cnt << "\n";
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