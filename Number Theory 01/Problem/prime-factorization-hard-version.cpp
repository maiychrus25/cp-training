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

vector <int> seive(int n) {
  vector <int> divide(n + 5, 0);
  for (int i = 2; i <= n; ++i)
    divide[i] = i;

  for (int i = 2; i * i <= n; ++i) {
    if (divide[i] == i) {
      for (int j = i * i; j <= n; j += i) {
        divide[j] = i;
      }
    }
  }
  return divide;
}

vector <int> prime_factors(vector <int> &d, int n) {
  vector <int> ans;
  while (n != 1) {
    ans.push_back(d[n]);
    n /= d[n];
  }
  return ans;
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  vector <int> a = seive(1e6);

  while (t--) {
    int n;
    cin >> n;

    vector <int> factors = prime_factors(a, n);
    sort (factors.begin(), factors.end());

    for (int x : factors) cout << x << " ";
    cout << "\n";
  }

  return 0;
}