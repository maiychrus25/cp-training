/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.10.23 11:37:39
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

const int N = 1e6 + 5;
int is_prime[N];
vector <int> primes;

void linear_seive() {
  for (int i = 2; i < N; ++i) 
    is_prime[i] = i;

  for (int i = 2; i * i < N; ++i) {
    if (is_prime[i] == i)
      for (int j = i * i; j < N; j += i) 
        is_prime[j] = i;
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  linear_seive();
  int n;
  cin >> n;

  if (is_prime[n] == n) {
    return cout << n << " " << 0 << "\n", 0;
  }

  map <int, int> freq;
  while (n > 1) {
    freq[is_prime[n]]++;
    n /= is_prime[n];
  }
  
  int cnt_max = 0;
  for (auto &[u, v] : freq) {
    cnt_max = max(cnt_max, v);
  }

  int total_steps = 0, tmp = 1;
  while (tmp < cnt_max) {
    tmp *= 2;
    ++total_steps;
  }

  bool found = false;
  long long ans = 1;
  for (auto &[u, v] : freq) {
    if (v != tmp) {
      found = true;
    }
    ans *= u;
  }

  cout << ans << " " << total_steps + (int) found << "\n";

  return 0;
}