#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long n, ans = 0, mina = 1000000001;
        cin >> n;
        vector<pair<long long, long long>> g;
        //first记录原价，second记录优惠价
        g.emplace_back(0, 0); //0位加入无关元素，防止影响排序
        for (int i = 1; i <= n; ++i) {
            long long x, y;
            cin >> x >> y;
            mina = min(mina, x); //最便宜原价商品
            g.emplace_back(x, y);
        }
        sort(g.begin() + 1, g.end(), [](const auto & a, const auto & b) {
            return (a.first - a.second) < (b.first - b.second);
        });//按差价从小到大排序
        for (int i = 1; i <= n / 2; ++i)
            ans += min(g[i].first, g[i].second + 2 * mina); //前半部分进行比较
        for (int i = n / 2 + 1; i <= n; ++i)
            ans += g[i].second; //后半部分使用优惠
        if (n % 2 == 1) {
            ans -= g[n / 2 + 1].second;
            ans += min(g[n / 2 + 1].first, mina + g[n / 2 + 1].second);
        }//奇数情况单独比较中间物品的原价和mina+优惠价
        cout << ans << '\n';
    }
    return 0;
}
