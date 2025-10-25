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

const int N = 50 + 5;
bool is_prime[N];
vector <int> primes;

void linear_seive() {
  for (int i = 2; i < N; ++i) {
    if (!is_prime[i]) primes.push_back(i);
    for (int j = 0; j < primes.size() && 1LL * primes[j] * i < N; ++j) {
      is_prime[1LL * primes[j] * i] = true;
      if (i % primes[j] == 0) break;
    }
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  linear_seive();
  vector <long long> divisors;

  for (int x : primes) {
    cout << x << endl;
    cout.flush();
    string s; cin >> s;
    if (s == "yes") divisors.push_back(x);
  }

  if (divisors.size() > 1) {
    cout << "composite" << endl;
    cout.flush();
    return 0;
  }

  if (divisors.size() == 1 && divisors[0] <= 10) {
    long long num = 1LL * divisors[0] * divisors[0];
    cout << num << endl;
    string s;
    cin >> s;

    if (s == "yes") {
      cout << "composite" << endl;
      cout.flush();
      return 0;
    }
  }

  cout << "prime" << endl;
  cout.flush();

  return 0;
}