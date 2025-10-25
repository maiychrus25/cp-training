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

// TEMPLATES
vector <int> __get_divisors(int n) {
  vector <int> _divisors;
  for (int i = 1; i * i <= n; ++i) {
    if (n % i == 0) {
      _divisors.push_back(i);
      if (n / i != i) 
        _divisors.push_back(n / i);
    }
  }
  return _divisors;
}

vector <int> __prime_factorization(int n) {
  vector <int> _ret;
  for (int i = 2; i * i <= n; ++i) {
    while (n % i == 0) {
      _ret.push_back(i);
      n /= i;
    }
  }
  if (n > 1) _ret.push_back(n);
  return _ret;
}

vector <int> _seive(int n) {
  vector <bool> _ret(n + 1, true);
  _ret[0] = _ret[1] = false;
  for (int i = 2; i * i <= n; ++i) {
    if (_ret[i]) {
      for (int j = i * i; j <= n; j += i) {
        _ret[j] = false;
      }
    }
  }
  return _ret;
}

vector <int> _linear_seive(int n) {
  vector <bool> _is_prime(n + 1, false);
  _is_prime[0] = _is_prime[1] = false;
  vector <int> _primes;
  for (int i = 2; i * i <= n; ++i) {
    if (_is_prime[i]) {
      _primes.push_back(i);
    }
    for (int p : _primes) {
      if (i * p > n) break;
      _is_prime[i * p] = false;
      if (i % p == 0) break;
    }
  }
  return _primes;
}

// sieve for prime factorization
vector <int> _prime_factorization(int n, vector <int> &_divide) {
  vector <int> _ret;
  while (n > 1) {
    int _p = _divide[n];
    _ret.push_back(_p);
    n /= _p;
  }
  return _ret;
}

vector <int> _generate_divisors() {
  vector <int> _divisors;
  for (int i = 1; i < N; ++i) {
    for (int j = i; j < N; j += i) {
      _divisors.push_back(i);
    }
  }
  return _divisors;
}

int _bPow(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) ans = (1LL * ans * a) % MOD;
    a = (1LL * a * a) % MOD;
    b >>= 1;
  }
  return ans;
}

// MODULO INVERSE: (a / b) % C -> A * inv[b] % c
// Neu ca a, b la nguyen to cung nhau (_gcd(a b) = 1)
// mod_inverse(b) = (b) ^ mod-2 = (b) ^ c - 2
// a^b^c = bPow(b, c, mod - 1) -> bPow(a, bPow(b, c, mod - 1), mod)

int _inv[N], _fac[N];
void _generate_inverse() {
  _fac[0] = 1;
  for (int i = 1; i < N; ++i)
    _fac[i] = (1LL * _fac[i - 1]) % MOD;

  _inv[N - 1] = _bPow(_fac[N - 1], MOD - 2);
  for (int i = N - 2; i >= 0; --i) {
    _inv[i] = (1LL * _inv[i + 1] * (i + 1)) % MOD;
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  return 0;
}