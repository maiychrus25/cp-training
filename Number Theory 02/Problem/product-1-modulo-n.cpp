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

const int MOD = 1e9 + 7;

// Để tích các phần tử % n = 1
// thì ta chỉ cần lấy các số đồng nguyên tố với n vào mảng.

// Sau đó nếu như mà tích chia dư cho n != 1 thì đảm bảo là
// nó sẽ dư một ra một giá trị trong dãy nên chỉ cần xoá giá trị đó đi là được.

void solve() {
  int n;
  cin >> n;
  
  vector <int> a;
  long long prod = 1;

  for (int i = 1; i <= n - 1; ++i) {
    if (__gcd(i, n) != 1) continue;
    prod = prod * i % n;
    a.push_back(i);
  }

  if (prod != 1) {
    for (int i = 0; i < (int) a.size(); ++i) {
      if (a[i] == prod) {
        a.erase(a.begin() + i);
        break;
      }
    }
  }

  cout << a.size() << "\n";
  for (int x : a) cout << x << " ";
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