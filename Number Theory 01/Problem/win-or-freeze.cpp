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

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif
  
  long long n;
  cin >> n;

  vector <long> primes;
  for (long long i = 2; i * i <= n; ++i) {
    while (n % i == 0) {
      primes.push_back(i);
      n /= i;
    }
  }

  if (n > 1) primes.push_back(n);

  if (primes.size() <= 1) {
    cout << 1 << "\n" << 0 << "\n";
  } else if (primes.size() == 2) {
    cout << 2 << "\n";
  } else {
    cout << 1 << "\n";
    cout << primes[0] * primes[1] << "\n";
  }

  return 0;
}