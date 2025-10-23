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

const int N = 2e2 + 5;
vector <int> factors;

bool can_do(int n) {
  int cnt = 0;
  for (int i = 2; i * i <= n; ++i) {
    if (n % i == 0) {
      ++cnt;
      int d = 0;
      while (n % i == 0) ++d, n /= i;
      if (d > 1) return false;
      if (cnt > 2) return false;
    }
  }
  if (n > 1) ++cnt;
  return cnt == 2;
}

void init() {
  for (int i = 1; i <= 200; ++i) {
    if (can_do(i)) {
      factors.push_back(i);
    }
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  init();
  int t;
  cin >> t;
  
  while (t--) {
    int n;
    cin >> n;

    bool found = false;
    for (int i = 0; i < (int) factors.size(); ++i) {
      int y = n - factors[i];
      if (factors[i] > n || y > n) continue;
      if (binary_search(factors.begin(), factors.end(), y)) {
        cout << "YES"<< "\n";
        found = true;
        break;
      }
    }
    if (!found) cout << "NO" << "\n";
  }

  return 0;
}