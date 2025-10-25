/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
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

#define int long long

// Đếm ước

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif
  
  int a, b, c;
  cin >> a >> b >> c;
  map <int, int> freq;

  auto handle = [&] (int n) -> void {
    for (int i = 2; i * i <= n; ++i) {
      while (n % i == 0) {
        freq[i]++;
        n /= i;
      }
    }
    if (n > 1) freq[n]++;
  };

  int ans = 0;
  for (int i = 1; i <= a; ++i) {
    for (int j = 1; j <= b; ++j) {
      for (int k = 1; k <= c; ++k) {
        freq.clear();
        handle(i);
        handle(j);
        handle(k);
        int add = 1;
        for (auto &[u, v] : freq) {
          add = (1LL * add * (v + 1)) % 1073741824;
        }
        ans = (1LL * ans + add) % 1073741824;
      }
    }
  }
  
  cout << ans << "\n";

  return 0;
}