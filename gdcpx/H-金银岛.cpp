//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//#include <map>
//
//using namespace std;
//
//typedef long long ll;
//
//struct Event {
//    int o;
//    ll x;
//};
//
//void solve() {
//    int n;
//    ll k;
//
//    cin >> n >> k;
//
//    vector<Event> events(n);
//    for (int i = 0; i < n; ++i)
//        cin >> events[i].o >> events[i].x;
//
//    ll money = 0;
//    ll silver = 0;
//
//    // map 的 key 是获得金币的时间戳 i，value 是金币数量
//    map<int, int> gold;
//
//    // 堆里存储 pair<ll, int> -> {过去用掉的银币伤害量, 当时的时间戳}
//    priority_queue<pair<ll, int>> heap;
//
//    bool alive = true;
//
//    for (int i = 0; i < n; ++i) {
//        if (events[i].o == 1) {
//            money += events[i].x * k;
//            gold[i] += events[i].x; // 记录在时刻 i 获得了 x 枚金币
//        }
//        else if (events[i].o == 2) {
//            money += events[i].x;
//            silver += events[i].x;
//        }
//        else if (events[i].o == 3) {
//            ll hp = events[i].x;
//
//            // 优先用金币消灭大于 k 的整数倍部分
//            // 优先消耗当前最新的金币（从 map 尾部取），把老的留给过去反悔
//            while (hp >= k && !gold.empty()) {
//                auto it = gold.end();
//                --it;
//
//                ll can = min(hp / k, (ll)it->second);
//                hp -= can * k;
//                money -= can * k;
//                it->second -= can;
//
//                if (it->second == 0) 
//                    gold.erase(it);
//                
//            }
//
//            // 如果金币榨干了 hp 还大于等于 k，说明连大头都凑不齐，只能用现成的银币硬顶
//            if (hp >= k) {
//                if (silver >= hp) {
//                    silver -= hp;
//                    money -= hp;
//                    hp = 0;
//                }
//                else 
//                    alive = false;
//                
//            }
//
//            //处理零头或金币不够剩下的 hp (此时 hp < k)
//            if (hp > 0 && alive) {
//                // 如果现成还没用过的银币够，直接用
//                if (silver >= hp) {
//                    silver -= hp;
//                    money -= hp;
//                    heap.push({ hp, i }); // 记录这次用掉的银币和当前时间戳
//                    hp = 0;
//                }
//                else {
//                    // 现成银币不够，触发反悔
//                    bool solved = false;
//                    while (!heap.empty()) {
//                        auto top = heap.top();
//                        ll prev = top.first;
//                        int past_idx = top.second;
//
//                        // 如果过去省下来的银币还没有当前需要的 hp 多，反悔纯属亏本，停止
//                        if (prev <= hp) break;
//
//                        // 寻找在 past_idx 之前（或当时）就已经拥有的金币
//                        auto it = gold.upper_bound(past_idx);
//                        if (it != gold.begin()) {
//                            --it; // 找到了在当时合法存在、且离当时最近的那枚老金币
//
//                            it->second--;
//                            if (it->second == 0) 
//                                gold.erase(it);
//                            
//                            heap.pop();
//
//                            money -= k;     // 付出一个老金币
//                            silver += prev; // 成功把过去合法的银币抠出来
//
//                            // 拿到银币后，立刻把当前的怪打死
//                            if (silver >= hp) {
//                                silver -= hp;
//                                money -= hp;
//                                heap.push({ hp, i }); // 现在的打怪记录入堆
//                                hp = 0;
//                                solved = true;
//                                break;
//                            }
//                        }
//                        else {
//                            // 这个历史记录虽然很大，但在当时我们根本没有金币可用。
//                            // 由于金币只会越来越新，未来也绝不可能有金币能填补它，直接永久弹出
//                            heap.pop();
//                        }
//                    }
//
//                    // 3. 如果翻遍了历史都无法通过反悔解决，只能硬着头皮消耗当前最新的一枚金币
//                    if (!solved) {
//                        if (gold.empty()) {
//                            alive = false;
//                        }
//                        else {
//                            auto it = gold.end();
//                            --it;
//                            it->second--;
//                            if (it->second == 0) {
//                                gold.erase(it);
//                            }
//                            money -= k;
//                            hp = 0; // 一发金币直接轰死 hp < k 的怪
//                        }
//                    }
//                }
//            }
//            if (!alive) break;
//        }
//    }
//
//    if (!alive)
//        cout << -1 << "\n";
//    else
//        cout << money << "\n";
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int T;
//    cin >> T;
//
//    while (T--)
//        solve();
//
//    return 0;
//}