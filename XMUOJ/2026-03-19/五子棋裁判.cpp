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
const int maxn = 25;
string grid[maxn];

void solve()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> grid[i];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            bool flag = false;
            if (grid[i][j] != '.')
            {
                int cur_i = i, cur_j = j;
                int cnt = 0;
                while (cur_i >= 0 && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_i--, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_j >= 0 && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_j--, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_i < n && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_i++, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_j < n && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_j++, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_i >= 0 && cur_j >= 0 && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_i--, cur_j--, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_i >= 0 && cur_j < n && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_i--, cur_j++, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_i < n && cur_j >= 0 && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_i++, cur_j--, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }

                cur_i = i, cur_j = j;
                cnt = 0;
                while (cur_i < n && cur_j < n && grid[cur_i][cur_j] == grid[i][j])
                {
                    cur_i++, cur_j++, cnt++;
                    if (cnt == 5)
                    {
                        flag = true;
                        break;
                    }
                }
            }

            if (flag)
            {
                if (grid[i][j] == 'B')
                    return void(cout << "Black\n");
                else
                    return void(cout << "White\n");
            }
        }
    }

    cout << "Not so fast\n";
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