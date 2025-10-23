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

const int N = 1e6 + 5;
bool is_primes[N];
vector <int> primes;

void init() {
  for (int i = 2; i < N; ++i)
    is_primes[i] = true;
  for (int i = 2; i * i <= N; ++i) {
    if (is_primes[i]) {
      for (int j = i * i; j < N; j += i) {
        is_primes[j] = false;
      }
    }
  }

  for (int i = 2; i < N; ++i) {
    if (is_primes[i]) {
      primes.push_back(i);
    }
  }
}

void solve() {
  init();
  for (int i = 0; i < (int) primes.size(); ++i) {
    if (primes[i] >= (int) 1e8) break;
    cout << primes[i] << "\n";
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