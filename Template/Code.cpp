// #pragma GCC optimize("O3,unroll-loops")
// #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ull = unsigned long long;
using u128 = __uint128_t; 


template <class X, class Y>
    bool maximize(X &x, Y y) {
        if (x < y) {
        	return x = y, true;
        }
        else {
        	return false;
        }
    }

#ifdef LOCAL
    #define debug(x) cerr << #x << " = " << x << '\n'
#else
    #define debug(x) ((void)0)
#endif

mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());

void solve() {
		
}

signed main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t = 1;
	// cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}