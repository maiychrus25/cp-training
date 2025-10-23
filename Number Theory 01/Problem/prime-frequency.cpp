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

const int N = 2e4 + 5;
bool is_prime[N];

void seive(int n) {
  for (int i = 2; i <= n; ++i)
    is_prime[i] = true;

  for (int i = 2; i * i <= n; ++i) {
    if (is_prime[i]) {
      for (int j = i * i; j <= n; j += i) {
        is_prime[j] = false;
      }
    }
  }
}

signed main() {
  cin.tie(0) -> sync_with_stdio(0);        

  #ifdef MAIY 
  freopen("in1", "r", stdin); 
  #endif

  int t = 1;
  cin >> t;

  seive(N - 1);

  for (int i = 1; i <= t; ++i) {
    string s;
    cin >> s;
    cout << "Case " << i << ": ";

    map <char, int> mp;
    for (char c : s) mp[c]++;

   vector<char> ans;
    for (auto &[c, f] : mp)
        if (is_prime[f]) ans.push_back(c);

    sort (ans.begin(), ans.end());
    if (ans.empty()) cout << "empty";
    else for (char c : ans) cout << c;
    cout << "\n";
  }

  return 0;
}