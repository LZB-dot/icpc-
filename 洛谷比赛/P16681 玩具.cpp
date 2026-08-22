#include<iostream>

using namespace std;

typedef long long ll;
const int MOD = 998244353;

ll qpow(int a, int b) {
	a %= MOD;
	ll ans = 1;
	while (b) {
		if (b)
			ans = (ans * a) % MOD;
		a = (a * a) % MOD;
		b >>= 1;
	}

	return ans;
}

int main() {
	int s = (341799 * 3 + 4) % MOD;
	ll ans = qpow(26, s) + MOD + MOD + MOD + MOD
		- 10 * qpow(24, s - 2) % MOD
		- 20 * qpow(23, s - 3) % MOD
		- 30 * qpow(22, s - 4) % MOD
		- 24 * qpow(21, s - 5) % MOD;

	cout << ans << "\n";
}