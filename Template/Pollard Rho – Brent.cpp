ll f(ll x, ll c, ll mod) {
    return ((i128)x * x + c) % mod;
}

ll PollardRho(ll n) {
    if (n % 2 == 0) {
    	return 2;
    }
    if (n % 3 == 0) {
    	return 3;
    }
    uniform_int_distribution<ll> dist_y(2, n - 2);
    uniform_int_distribution<ll> dist_c(1, n - 1);
    const ll B = 128;
    while (true) {
        ll y = dist_y(rnd);
        ll c = dist_c(rnd);
        ll g = 1, r = 1;
        ll x = 0, ys = 0;
        while (g == 1) {
            x = y;
            for (ll i = 0; i < r; ++i) {
                y = f(y, c, n);
            }
            ll k = 0;
            while (k < r && g == 1) {
                ys = y;
                ll q = 1;
                ll lim = min(B, r - k);
                for (ll i = 0; i < lim; ++i) {
                    y = f(y, c, n);
                    ll diff = (x > y ? x - y : y - x);
                    q = (i128)q * diff % n;
                }
                g = gcd(q, n);
                k += lim;
            }
            if (r > (1LL << 60)) {
            	g = n;
            	break;
            }
            r <<= 1;
        }
        if (g == n) {
            while (g == 1) {
                ys = f(ys, c, n);
                ll diff = (x > ys ? x - ys : ys - x);
                g = gcd(diff, n);
            }
        }
        if (g != n) {
        	return g;
        }
    }
}

void factorize(ll n, vector<ll>& factors) {
    if (n == 1) {
    	return;
    }
    if (RabinMiller(n)) {
        factors.push_back(n);
        return;
    }
    ll d = PollardRho(n);
    factorize(d, factors);
    factorize(n / d, factors);
}

vector <ll> cal(ll n) {
    vector<ll> factors;
    assert(n >= 1 && n <= 1000000000000000000LL);
    factorize(n, factors);
    return factors;
}
