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

int t;
int n;
const int maxn = 2e5 + 10;
int a[maxn], b[maxn];
int idx1[maxn], idx2[maxn];

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        idx1[a[i]] = i;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
        idx2[b[i]] = i;
    }

    int same = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == b[i])
            same++;
    }

    if (same >= 2 || (same == 1 && n % 2 == 0))
        return void(cout << "-1\n");

    for (int i = 1; i <= n; i++)
    {
        if (a[idx2[i]] != b[idx1[i]])
            return void(cout << "-1\n");
    }

    int cnt = 0;
    vector<pair<int, int>> ans;

    if (same == 1)
    {
        int mid = (n + 1) / 2;
        int same_idx;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] == b[i])
            {
                same_idx = i;
                break;
            }
        }

        if (same_idx != mid)
        {
            idx1[a[mid]] = same_idx;
            idx2[b[mid]] = same_idx;
            idx1[a[same_idx]] = mid;
            idx2[b[same_idx]] = mid;
            swap(a[same_idx], a[mid]);
            swap(b[same_idx], b[mid]);

            cnt++;
            ans.push_back({same_idx, mid});
        }
    }

    for (int i = 1; i <= n; i++)
    {
        if (a[i] != b[n - i + 1])
        {
            int tar_pos = idx2[a[i]];
            idx1[a[tar_pos]] = n - i + 1;
            idx2[a[i]] = n - i + 1;
            idx1[a[n - i + 1]] = tar_pos;
            idx2[b[n - i + 1]] = tar_pos;
            swap(a[tar_pos], a[n - i + 1]);
            swap(b[tar_pos], b[n - i + 1]);

            cnt++;
            ans.push_back({tar_pos, n - i + 1});
        }
    }

    cout << cnt << "\n";
    for (pair<int, int> &p : ans)
        cout << p.first << " " << p.second << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();

    return 0;
}