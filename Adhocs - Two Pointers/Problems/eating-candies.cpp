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

// Yêu cầu: số kẹo mà A ăn từ bên trái sang và B
// ăn từ bên phải sang mà sao cho tổng giá trị của
// nó bằng nhau.

// Hướng giải: bài toán liên quan đến kĩ thuật hai con trỏ.

void solve() {
    int n;
    cin >> n;
    vector <int> candies(n);
    for (int i = 0; i < n; ++i) {
        cin >> candies[i];
    } 

    int ans = 0;
    int l = 0, r = n - 1;
    long long s1 = 0, s2 = 0;

    while (l <= r) {    
        if (s1 <= s2) {
            s1 += candies[l++];
        } else {
            s2 += candies[r--];
        }

        if (s1 == s2) {
            ans = (l + (n - r - 1));
        }

    }

    cout << ans << "\n";
}

signed main() {
    cin.tie(0) -> sync_with_stdio(0);        

    #ifdef MAIY 
    freopen("in1", "r", stdin); 
    #endif

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}