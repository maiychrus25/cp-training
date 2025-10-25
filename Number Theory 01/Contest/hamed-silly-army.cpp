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

// Sử dụng vector khi truy cập chỉ số mất o(1)
// Sử dụng map để đếm các số gộp lại tránh lặp.
// Sử dụng vector sẽ giảm độ phức tạp hơn map O(logn) khi truy cập. 

void solve() {
  int n;
  cin >> n;

  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  map <int, int> freq;
  for (int i = 0; i < n; ++i) {
    freq[a[i]]++;  
  }

  vector <int> cnt(n + 1, 0);
  for (auto &[move, feq] : freq) {
    for (int j = move; j <= n; j += move) {
      cnt[j] += feq;
    }
  }

  cout << *max_element(cnt.begin(), cnt.end()) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}