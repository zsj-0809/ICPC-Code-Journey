#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, k, m;
        string s;
        cin >> n >> k >> s;
        m = n / 2;
        vector<int>c;
        c.push_back(0);
        // 1. 构建 c 数组
        int run = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') run++;
            else {
                c.push_back(run);
                run = 0;
            }
        }
        // 2. 处理情况一：前缀块
        int mx = 0, cur = 0;
        for (int i = 1; i <= m; i++) {
            cur += c[i];
            if (i - 1 <= k)
                mx = max(mx, min(m, cur + k - (i - 1)));
        }
        // 3. 处理情况二：中间窗口块
        vector<int> a(m + 1), pre(m + 1);
        for (int i = 1; i <= m; i++) {
            a[i] = c[i] - 1;
            pre[i] = pre[i - 1] + a[i];
        }
        deque<int> dq; // 单调队列，存的是下标
        for (int y = 1; y <= m; y++) { // y 相当于右端点 r
            int x = y - 1; // 新加入的候选左端点 l-1
            // 维护队列单调递增（即队头是最小值）
            while (!dq.empty() && pre[dq.back()] >= pre[x]) dq.pop_back();
            dq.push_back(x);
            // 弹出已经过期的左端点：l-1 必须 >= y - k - 1
            while (!dq.empty() && dq.front() < y - (k + 1)) dq.pop_front();
            // 此时队头就是合法的 pre[l-1] 最小值
            mx = max(mx, min(m, pre[y] - pre[dq.front()] + 1));
        }
        cout << mx << '\n';
    }
    return 0;
}
