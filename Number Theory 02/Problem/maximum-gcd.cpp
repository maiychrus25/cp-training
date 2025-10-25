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

bool is_prime(int n) {
  for (int i = 2; i * i <= n; ++i) {
    if (n % i == 0) return false;
  }
  return n > 1;
}

int solve(int n) {
  if (is_prime(n)) --n;
  int tmp = n;
  int num = 1;
  
  map <int, int> freq;
  for (int i = 2; i * i <= tmp; ++i) {
    while (tmp % i == 0) {
      tmp /= i;
      freq[i]++;
    }
  }
  if (tmp > 1) freq[tmp] = 1;

  bool is_used = false;
  for (auto &[u, v] : freq) {
    if (!is_used) {
      if (v - 1 > 0) num *= (int) pow(u, v - 1);
      is_used = true;
    } else {
      num *= (int) pow(u, v);
    }
  }

  return __gcd(num, n);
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
    int n;
    cin >> n;
    cout << max(solve(n), solve(n - 1)) << "\n";
  }

  return 0;
}

// Solution 2
#include <bits/stdc++.h>
using namespace std;

// Kiểm tra số nguyên tố O(sqrt(n))
bool is_prime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i)
        if (n % i == 0) return false;
    return true;
}

// Tìm ước số lớn nhất khác n
int max_gcd(int n) {
    if (n == 1) return 1;
    if (is_prime(n)) return 1; // Nếu n là số nguyên tố, ước lớn nhất < n là 1
    
    int ans = 1;
    // Duyệt từ 2 tới sqrt(n) để tìm ước
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            ans = max(ans, n / i); // n / i luôn > i
            ans = max(ans, i);     // i là ước
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        int res = max(max_gcd(n), max_gcd(n - 1)); // thử n và n-1
        cout << res << "\n";
    }
    return 0;
}

// Solution 3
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

// __gcd(a, b) 1 <= a, b <= n đảm bảo số lớn nhất luôn là chẵn

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  #ifdef MAIY 
    freopen("in1", "r", stdin); 
  #endif

  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;
    cout << n / 2 << "\n";
  }

  return 0;
}