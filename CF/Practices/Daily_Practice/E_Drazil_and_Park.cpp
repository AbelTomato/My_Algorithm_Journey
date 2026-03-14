#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

int n, m;
const int maxn = 2e5 + 10;
ll d[maxn], h[maxn];
ll p[maxn];

class sparse_table
{
private:
    vector<vector<ll>> st;
    vector<int> lg;

public:
    sparse_table(const vector<ll> &arr)
    {
        int n = arr.size();
        int max_log = log2(n) + 1;
        st.resize(n + 1, vector<ll>(max_log));

        lg.resize(n + 1);
        lg[1] = 0;
        for (int i = 2; i <= n; i++)
            lg[i] = lg[i / 2] + 1;

        for (int i = 1; i <= n; i++)
            st[i][0] = arr[i];

        for (int j = 1; j < max_log; j++)
        {
            for (int i = 1; i + (1 << j) <= n + 1; i++)
                st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
        }
    }

    ll query(int l, int r)
    {
        int len = r - l + 1;
        int k = lg[len];

        return max(st[l][k], st[r - (1 << k) + 1][k]);
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> d[i], d[n + i] = d[i];
    for (int i = 1; i <= n; i++)
        cin >> h[i], h[n + i] = h[i];
    for (int i = 2; i <= 2 * n; i++)
        p[i] = p[i - 1] + d[i - 1];

    vector<ll> val1(2 * n + 1), val2(2 * n + 1);
    for (int i = 1; i <= 2 * n; i++)
        val1[i] = 2 * h[i] + p[i], val2[i] = 2 * h[i] - p[i];

    sparse_table st1(val1), st2(val2);

    int a, b;
    for (int i = 1; i <= m; i++)
    {
        cin >> a >> b;
        ll ans = 0;

        if (a <= b)
        {
            for (int mid = b + 1; mid <= a + n - 2; mid++)
            {
                ll x_val = st2.query(b + 1, mid);
                ll y_val = st1.query(mid + 1, a + n - 1);
                ans = max(ans, x_val + y_val);

                if (x_val == st2.query(b + 1, a + n - 1) && y_val == st1.query(b + 1, a + n - 1))
                    break;
            }
        }
        else
        {
            b += n;
            for (int mid = b + 1; mid <= a + n - 2; mid++)
            {
                ll x_val = st2.query(b + 1, mid);
                ll y_val = st1.query(mid + 1, a + n - 1);
                ans = max(ans, x_val + y_val);

                if (x_val == st2.query(b + 1, a + n - 1) && y_val == st1.query(b + 1, a + n - 1))
                    break;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}