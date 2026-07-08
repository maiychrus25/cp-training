/**
 *    author:  @LTNA24 x @MAIY07
 *    created: 2025.11.24 20:00:31
**/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD = 1e9 + 7;

/*
  Encode trạng thái thiếu exponent:
  e2 in [0..3]
  e3 in [0..2]
  e5 in [0..1]
  e7 in [0..1]
  => total states = 4*3*2*2 = 48
*/

int encode(int e2, int e3, int e5, int e7) {
  return (((e2 * 3 + e3) * 2 + e5) * 2 + e7);
}

void decode(int mask, int &e2, int &e3, int &e5, int &e7) {
  e7 = mask & 1; mask >>= 1;
  e5 = mask & 1; mask >>= 1;
  e3 = mask % 3; mask /= 3;
  e2 = mask;
}

int reduce_need(int need, int have) {
  return max(0, need - have);
}

vector<int> need2(10001), need3(10001), need5(10001), need7(10001);
int dp[10005][50];
int n;

ll Pang(int i, int mask) {
  if (i == n + 1)
    return (mask == 0); // đủ all exponents

  int &res = dp[i][mask];
  if (~res) return res;

  int e2, e3, e5, e7;
  decode(mask, e2, e3, e5, e7);

  // skip
  ll ways = Pang(i + 1, mask);

  // take
  int ne2 = reduce_need(e2, need2[i]);
  int ne3 = reduce_need(e3, need3[i]);
  int ne5 = reduce_need(e5, need5[i]);
  int ne7 = reduce_need(e7, need7[i]);

  int newmask = encode(ne2, ne3, ne5, ne7);
  ways = (ways + Pang(i + 1, newmask)) % MOD;

  return res = ways;
}

void solve(int test_case) {
  cin >> n;

  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> a[i];

    int x = a[i];
    int c2=0,c3=0,c5=0,c7=0;

    while (x % 2 == 0) x/=2, c2++;
    while (x % 3 == 0) x/=3, c3++;
    while (x % 5 == 0) x/=5, c5++;
    while (x % 7 == 0) x/=7, c7++;

    need2[i] = c2;
    need3[i] = c3;
    need5[i] = c5;
    need7[i] = c7;
  }

  memset(dp, -1, sizeof dp);

  // full need = 2^3 * 3^2 * 5^1 * 7^1
  int fullmask = encode(3, 2, 1, 1);

  cout << Pang(1, fullmask) << "\n";
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t = 1;
  while (t--) solve(t);
  return 0;
}
