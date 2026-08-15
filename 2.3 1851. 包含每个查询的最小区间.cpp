
#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        int n = intervals.size();
        int m = queries.size();

        vector < pair<int, int>> qs(m);
        for (int i = 0; i < m; ++i) {
            qs[i].first = queries[i];
            qs[i].second = i;
        }

        sort(qs.begin(), qs.end());
        sort(intervals.begin(), intervals.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[0] < b[0];
            });

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>>min_heap;
        vector<int> ans(m, -1);

        int idx = 0;
        for (const auto& x : qs) {
            while (idx < n && intervals[idx][0] <= x.first) {
                int len = intervals[idx][1] - intervals[idx][0] + 1;
                min_heap.push({ len,intervals[idx][1] });
                ++idx;
            }

            while (!min_heap.empty() && min_heap.top().second < x.first) {
                min_heap.pop();
            }

            if (!min_heap.empty()) {
                ans[x.second] = min_heap.top().first;
            }
        }
        return ans;
    }
};
