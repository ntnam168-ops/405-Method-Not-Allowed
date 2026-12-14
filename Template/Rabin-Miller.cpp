ll binpow(ll a, ll k, ll n) {
	ll res = 1;
	for (; k; k >>= 1, a = (i128)a * a % n) {
		if (k & 1) {
			res = (i128)res * a % n;
		}
	}
	return res;
}

bool RabinMiller(ll n) {
	if (n < 2) {
		return false;
	}
    for (ll p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) {
        if (n % p == 0) {
        	return n == p;
        }
    }
    ll m = n - 1;
    int k = 0;
    while (m % 2 == 0) {
        m >>= 1;
        ++k;
    }
    for (ll a : {2LL, 325LL, 9375LL, 28178LL, 450775LL, 9780504LL, 1795265022LL}) {
        if (a % n == 0) {
        	continue;
        }
        ll x = binpow(a, m, n);
        if (x == 1 || x == n - 1) {
        	continue;
        }
        bool ok = false;
        for (int j = 1; j < k; ++j) {
            x = (i128)x * x % n;
            if (x == n - 1) {
                ok = true;
                break;
            }
        }
        if (!ok) {
        	return false;
        }
    }
    return true;
}
