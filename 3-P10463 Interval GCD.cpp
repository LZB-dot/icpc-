////#include<iostream>
////#include<vector>
////
////using namespace std;
////
////typedef long long ll;
////
////const ll MAXN = 5e5 + 10;
////
////ll tree[MAXN << 2], sum[MAXN << 2];
////ll a[MAXN], d[MAXN];
////
////inline ll lowbit(ll x) {
////	return x & -x;
////}
////
////inline ll gcd(ll x,ll y){
////	if (y == 0)
////		return x;
////	return gcd(y, x % y);
////}
////
////void up(ll i) {
////	sum[i] = sum[i << 1] + sum[i << 1 | 1];
////	tree[i] = gcd(tree[i << 1], tree[i << 1 | 1]);
////}
////
////void build(ll l, ll r, ll i) {
////	if (l == r) {
////		sum[i] = d[l];
////		tree[i] = d[l];
////	}
////	else {
////		ll mid = l + (r - l >> 1);
////		build(l, mid, i << 1);
////		build(mid + 1, r, i << 1 | 1);
////		up(i);
////	}	
////}
////
////void add(ll job, ll v, ll l, ll r, ll i) {
////	if (l == r) {
////		sum[i] += v;
////		tree[i] += v;
////	}
////	else {
////		ll mid = l + (r - l >> 1);
////		if (job <= mid)
////			add(job, v, l, mid, i << 1);
////		else
////			add(job, v, mid + 1, r, i << 1 | 1);
////		up(i);
////	}
////}
////
////
////ll querySum(ll jobl, ll jobr, ll l, ll r, ll i) {
////	if (jobl <= l && r <= jobr)
////		return sum[i];
////
////	ll mid = l + (r - l >> 1);
////
////	ll ans = 0;
////	if (jobl <= mid)
////		ans += querySum(jobl, jobr, l, mid, i << 1);
////	if (jobr > mid)
////		ans += querySum(jobl, jobr, mid + 1, r, i << 1 | 1);
////
////	return ans;
////}
////
////ll queryGcd(ll jobl, ll jobr, ll l, ll r, ll i) {
////	if (jobl > jobr)
////		return 0;
////
////	if (jobl <= l && r <= jobr)
////		return tree[i];
////
////	ll mid = l + (r - l >> 1);
////	if (r <= mid)
////		return queryGcd(jobl, jobr, l, mid, i << 1);
////
////	if (l > mid)
////		return queryGcd(jobl, jobr, mid + 1, r, i << 1 | 1);
////
////	ll p1= queryGcd(jobl, jobr, l, mid, i << 1);
////	ll p2= queryGcd(jobl, jobr, mid + 1, r, i << 1 | 1);
////
////	return gcd(p1, p2);
////}
////
////int main() {
////	ios::sync_with_stdio(false);
////	cin.tie(nullptr);
////
////	ll n, m;
////	cin >> n >> m;
////
////	for (ll i = 1; i <= n; ++i) {
////		cin >> a[i];
////		d[i] = a[i] - a[i - 1];
////	}
////
////	build(1, n, 1);
////
////	for (ll i = 1; i <= m; ++i) {
////		char op;
////		cin >> op;
////
////		if (op == 'C') {
////			ll l, r, v;
////			cin >> l >> r >> v;
////			add(l, v, 1, n, 1);
////			if (r + 1 <= n)
////				add(r + 1, -v, 1, n, 1);
////		}
////		else {
////			ll l, r;
////			cin >> l >> r;
////			ll left = querySum(1, l, 1, n, 1);
////			ll g = queryGcd(l + 1, r, 1, n, 1);
////			cout << abs(gcd(left, g)) << "\n";
////		}
////	}
////
////	
////	return 0;
////}
//
//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<cstdlib>
//using namespace std;
//
//typedef long long ll;
//
//const int MAXN = 5e5 + 10;
//
//ll tree[MAXN << 2];
//ll sum[MAXN << 2];
//ll a[MAXN], d[MAXN];
//
//inline ll gcd(ll x, ll y) {
//    x = llabs(x);
//    y = llabs(y);
//    while (y) {
//        x %= y;
//        swap(x, y);
//    }
//    return x;
//}
//
//void up(int i) {
//    sum[i] = sum[i << 1] + sum[i << 1 | 1];
//    tree[i] = gcd(tree[i << 1], tree[i << 1 | 1]);
//}
//
//void build(int l, int r, int i) {
//    if (l == r) {
//        sum[i] = d[l];
//        tree[i] = d[l];
//        return;
//    }
//
//    int mid = l + (r - l) / 2;
//    build(l, mid, i << 1);
//    build(mid + 1, r, i << 1 | 1);
//    up(i);
//}
//
//void add(int job, ll v, int l, int r, int i) {
//    if (l == r) {
//        sum[i] += v;
//        tree[i] += v;
//        return;
//    }
//
//    int mid = l + (r - l) / 2;
//    if (job <= mid)
//        add(job, v, l, mid, i << 1);
//    else
//        add(job, v, mid + 1, r, i << 1 | 1);
//    up(i);
//}
//
//ll querySum(int jobl, int jobr, int l, int r, int i) {
//    if (jobl <= l && r <= jobr)
//        return sum[i];
//
//    int mid = l + (r - l) / 2;
//    ll ans = 0;
//    if (jobl <= mid)
//        ans += querySum(jobl, jobr, l, mid, i << 1);
//
//    if (jobr > mid)
//        ans += querySum(jobl, jobr, mid + 1, r, i << 1 | 1);
//    return ans;
//}
//
//ll queryGcd(int jobl, int jobr, int l, int r, int i) {
//    if (jobl > jobr)
//        return 0;
//
//    if (jobl <= l && r <= jobr)
//        return llabs(tree[i]);
//
//    int mid = l + (r - l) / 2;
//    if (jobr <= mid)
//        return queryGcd(jobl, jobr, l, mid, i << 1);
//    if (jobl > mid)
//        return queryGcd(jobl, jobr, mid + 1, r, i << 1 | 1);
//
//    ll p1 = queryGcd(jobl, jobr, l, mid, i << 1);
//    ll p2 = queryGcd(jobl, jobr, mid + 1, r, i << 1 | 1);
//    return gcd(p1, p2);
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n, m;
//    cin >> n >> m;
//
//    for (int i = 1; i <= n; ++i) {
//        cin >> a[i];
//        d[i] = a[i] - a[i - 1];
//    }
//
//    build(1, n, 1);
//
//    while (m--) {
//        char op;
//        cin >> op;
//        if (op == 'C') {
//            int l, r;
//            ll v;
//
//            cin >> l >> r >> v;
//            add(l, v, 1, n, 1);
//
//            if (r + 1 <= n) 
//                add(r + 1, -v, 1, n, 1);
//        }
//        else {
//            int l, r;
//            cin >> l >> r;
//            ll left = querySum(1, l, 1, n, 1);
//            ll g = queryGcd(l + 1, r, 1, n, 1);
//            cout << gcd(left, g) << "\n"; 
//        }
//    }
//    return 0;
//}