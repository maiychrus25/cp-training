/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.09 20:15:32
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

// Bitmask and Complete Search
vector <int> _get_representation(long long n, int base) {
  vector <int> _bin;
  while (n) {
    _bin.push_back(n % base);
    n /= base;
  }
  reverse(_bin.begin(), _bin.end());
  return _bin;
}

// Check number is even or odd: a & 1
void check_parity(long long  n) {
  cout << ((n & 1) ? "odd" : "even") << "\n";
}

// Check bit ith of n is 0 or 1
bool check_bit(long long n, long long i) {
  // if ((n & (1LL << i)) != 0) 
  //   return true;
  if ((n >> i & 1))
    return true;
  return false;
}

// Toggle a certain bit
long long toggle_bit(long long n, long long bit) {
  return (n ^ (1LL << bit));
}

// Set a certain bit
long long set_bit(long long n, long long bit) {
  return (n | (1LL << bit));
}

// Clear a certain bit
long long clear_bit(long long n, long long bit) {
  return (n & (~(1LL << bit)));
}

// Check if a number is a power of 2
bool is_power_of_two(long long n) {
  return (__builtin_popcountll(n) == 1);
}

// To check a number is appear with freq is odd
// We use to xor operator because A ^ A = 0 -> A ^ A ^ B = B

int is_find_number_with_freq_odd() {
  int n;
  cin >> n;
  
  vector <int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }

  int ans = 0;
  for (int i = 0; i < n; ++i) {
    ans ^= a[i];
  }

  return ans;
}

// To Binary Representation a negative number in computer
// Step 1: flip bit 0 -> 1 and 1 -> 0
// Step 2: Add 1 to x in Step 1

// Remove the last bit 1
// n & (n - 1)

// To swapping a, b we can use xor operator
// a = a ^ b -> b = b ^ a -> a = a ^ b

// Extract ith bit -> n >> i & 1
// Chnage ith bit -> n = n | (1 << i);
// Clearing ith bit -> n = n & ~(1 << i);

#define int long long

// Building: OnLogn, Query: Logn
// Get Prefix Bits OR
void get_prefix_bits_OR() {
  int n;
  cin >> n;
  
  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <vector <int>> prefix_bits(64, vector <int> (n + 1, 0));
  for (int msk = 0; msk < 64; ++msk) {
    for (int i = 1; i <= n; ++i) {
      prefix_bits[msk][i] = prefix_bits[msk][i - 1] + ((a[i] >> msk) & 1);
    }
  }

  int q;
  cin >> q;
  while (q--) {
    int l, r;
    cin >> l >> r;

    long long ans = 0;
    for (int msk = 0; msk < 64; ++msk) {
      int cnt = prefix_bits[msk][r] - prefix_bits[msk][l - 1];
      if (cnt) ans += (1LL << msk);
    }
    cout << ans << "\n";
  }
}

// Building: OnLogn, Query: Logn
void get_prefix_bits_and() {
  int n;
  cin >> n;

  vector <int> a(n + 1);
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }

  vector <vector <int>> prefix_bits(64, vector <int> (n + 1, 0));
  for (int msk = 0; msk < 64; ++msk) {
    for (int i = 1; i <= n; ++i) {
      prefix_bits[msk][i] = prefix_bits[msk][i - 1] + ((a[i] >> msk) & 1);
    }
  }

  int q;
  cin >> q;

  auto handle = [&] (int l, int r, int k) -> int {
    int ans = -1, ll = l;
    while (l <= r) {
      int m = (l + r) >> 1;
      int res = 0;

      for (int msk = 0; msk < 64; ++msk) {
        int cnt = prefix_bits[msk][m] - prefix_bits[msk][ll - 1];
        if (cnt == m - ll + 1) res += (1LL << msk);
      }
      
      if (res >= k) {
        ans = m;
        l = m + 1;
      } else r = m - 1;
    }

    return ans;
  };

  while (q--) {
    int l, k;
    cin >> l >> k;
    cout << handle(l, n, k) << " ";
  }
  cout << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;
  
  while (t--) {
    // solve();
    // get_prefix_bits_or();
    get_prefix_bits_and();
  }

  return 0;
}