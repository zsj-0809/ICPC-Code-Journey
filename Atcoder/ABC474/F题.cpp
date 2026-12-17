#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll floor_div(ll a, ll b) {
    if (a >= 0)
        return a / b;
    else
        return -((-a + b - 1) / b);
}

ll ceil_div(ll a, ll b) {
    if (a >= 0)
        return (a + b - 1) / b;
    else
        return -((-a) / b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    vector<ll> A(N + 1);
    ll maxA = 0;
    for (int i = 1; i <= N; ++i) {
        cin >> A[i];
        maxA = max(maxA, A[i]);
    }
    vector<ll> alpha(N + 1, 0), beta(N + 1, 0);
    // 从大到小递推
    for (int j = N; j >= 1; --j) {
        ll sum_alpha = 0, sum_beta = 0;
        for (int k = 2; j * k <= N; ++k) {
            int idx = j * k;
            sum_alpha += alpha[idx];
            sum_beta += beta[idx];
        }
        alpha[j] = 1 - sum_alpha;
        beta[j] = -A[j] - sum_beta;
    }
    ll L = maxA, R = LLONG_MAX;
    for (int j = 1; j <= N; ++j) {
        if (alpha[j] > 0) {
            ll need = ceil_div(-beta[j], alpha[j]);
            L = max(L, need);
        } else if (alpha[j] < 0) {
            ll need = floor_div(beta[j], -alpha[j]);
            R = min(R, need);
        } else {
            if (beta[j] < 0) {
                cout << -1 << '\n';
                return 0;
            }
        }
    }
    if (L <= R) {
        cout << L - A[1] << '\n';
    } else {
        cout << -1 << '\n';
    }
    return 0;
}
