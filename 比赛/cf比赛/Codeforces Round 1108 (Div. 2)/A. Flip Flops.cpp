#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

typedef long long ll;

void solve() {
	int n, c, k;
	cin >> n >> c >> k;

	vector<ll>nums(n);
	for (int i = 0; i < n; ++i)
		cin >> nums[i];

	sort(nums.begin(), nums.end());
	int mi = *min_element(nums.begin(), nums.end());
	if (c < mi) {
		cout << c << "\n";
		return;
	}
	int i = 0;
	ll ans = c;
	while (i < n && ans >= nums[i])
		ans += nums[i++];
	
	if (i < n) 
		ans += k;
	
	while (i < n && ans >= nums[i] )
		ans += nums[i++];
	
	cout << ans << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int T;
	cin >> T;

	while (T--)
		solve();

	return 0;
}