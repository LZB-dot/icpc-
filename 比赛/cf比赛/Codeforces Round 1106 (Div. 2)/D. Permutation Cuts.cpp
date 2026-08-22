//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//const int MOD = 998244353;
//typedef long long ll;
//
//void solve() {
//	int n;
//	cin >> n;
//	vector<int>a(n, 0);
//
//	bool f = 0;
//
//	for (int i = 1; i <= n - 1; ++i) {
//		cin >> a[i];
//		if (a[i] == n || a[i] < min(i, n - i))
//			f = 1;
//	}
//
//	if (f) {
//		cout << "0\n";
//		return;
//	}
//
//	int l = n - 1; //最高点起点
//	int r = 1;      //最高点终点
//
//	while (r < n - 1 && a[r] <= a[r + 1])
//		++r;
//	while (l > 1 && a[l - 1] >= a[l])
//		--l;
//
//	//递减起点超过 r+1，不是山峰
//	if (l > r + 1) {
//		cout << "0\n";
//		return;
//	}
//
//	//记录每个数值第一次和最后一次出现位置
//	vector<int>fir(n + 1, 0), ed(n + 1, 0);
//
//	for (int i = 1; i <= n - 1; ++i) {
//		if (fir[a[i]] == 0)
//			fir[a[i]] = i;
//		ed[a[i]] = i;
//	}
//
//	//差分数组标记禁止区间
//	//只有大于1的区间不允许放最大值
//	vector<int>cf(n + 2, 0);
//	for (int x = 1; x <= n; ++x){
//		if (fir[x] && fir[x] < ed[x]){
//			int L = fir[x] + 1;
//			int R = ed[x];
//			cf[L]++;
//			cf[R + 1]--;
//		}
//	}
//
//	//统计合法的最大值n的可存放位置数量
//	ll pos = 0;
//	int sum = 0;
//
//	for (int i = 1; i <= n; ++i) {
//		sum += cf[i];
//		//落在合法山峰区间 没有被禁止
//		if (i >= l && i <= r + 1 && sum == 0)
//			pos++;
//	}
//
//	if (pos == 0){
//		cout << "0\n";
//		return;
//	}
//
//	//处理连续相等块 开始处理空位上限
//	vector<bool>used(n + 1, false);
//	used[n] = true;
//	vector<int>lim;
//
//	int p = 1;
//	while (p <= n - 1){
//		int q = p;
//		while (q + 1 <= n - 1 && a[q + 1] == a[p])
//			q++;
//
//		used[a[p]] = true;//自己标记为已用
//		//len = q-p+1
//		//空位数目 len-1 = q-p
//		for (int k = 0; k < q - p; k++)
//			lim.push_back(a[p]);
//
//		p = q + 1;
//	}
//
//	//获取空闲数字
//	vector<int>free;
//	for (int i = 1; i <= n; i++){
//		if (!used[i]) 
//			free.push_back(i);
//	}
//
//	//对空位上限排序
//	sort(lim.begin(), lim.end());
//
//	ll ways = 1;
//	int ptr = 0;//双指针 统计有多少空闲数字小于/等于当前上限
//	
//	for (int k = 0; k < lim.size(); k++){
//		while (ptr < free.size() && free[ptr] <= lim[k])
//			ptr++;
//		int choose = ptr - k;
//		if (choose <= 0){
//			cout << "0\n";
//			return;
//		}
//		ways = ways * choose % MOD;
//	}
//
//	ll ans = pos % MOD * ways % MOD;
//
//	cout << ans << '\n';
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int T;
//	cin >> T;
//
//	while (T--)
//		solve();
//
//	return 0;
//}