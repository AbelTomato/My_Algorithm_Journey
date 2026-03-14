#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<algorithm>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";

int t;
int n;
const int maxn=110;
string mp[maxn];
bool flag[maxn][maxn];
bool vis[maxn][maxn];
bool poses[maxn][maxn];
bool mark;
int total;
int dx[10] = {0, 1, 0, -1, 0};
int dy[10] = {0, 0, 1, 0, -1};

bool check(int x,int y)
{
    if(mp[x][y]=='#')
    {
        if(x>=2)
        {
            if(mp[x-2][y]=='#'&&mp[x-1][y]=='#')
                return false;
        }
        if(y>=2)
        {
            if(mp[x][y-2]=='#'&&mp[x][y-1]=='#')
                return false;
        }
        if(x<=n-3)
        {
            if(mp[x+2][y]=='#'&&mp[x+1][y]=='#')
                return false;
        }
        if(y<=n-3)
        {
            if(mp[x][y+2]=='#'&&mp[x][y+1]=='#')
                return false;
        }
        if(x>0&&x<n-1)
        {
            if(mp[x-1][y]=='#'&&mp[x+1][y]=='#')
                return false;
        }
        if(y>0&&y<n-1)
        {
            if(mp[x][y-1]=='#'&&mp[x][y+1]=='#')
                return false;
        }
    }
    return true;
}

void dfs(int x,int y,int cnt)
{
    if(cnt==total)
    {
        bool is_valid = true;
        for (int i = 0; i < n;i++)
        {
            for (int j = 0; j < n;j++)
            {
                if(!check(i,j))
                {
                    is_valid = false;
                    break;
                }
            }
            if(!is_valid)
                break;
        }

        if(is_valid)
        {
            // for (int i = 0; i < n;i++)
            // {
            //     for (int j = 0; j < n;j++)
            //         cout << mp[i][j];
            //     cout << "\n";
            // }
            // debug(x);
            // debug(y);
            // debug(cnt);
            mark = true;
        }
            

        return;
    }

    for (int i = 1; i <= 4;i++)
    {
        int xx = x + dx[i], yy = y + dy[i];
        if(xx<0||xx>=n||yy<0||yy>=n)
            continue;

        if(!flag[xx][yy]&&!vis[xx][yy])
        {
            if(poses[xx][yy])
            {
                if(check(xx,yy))
                {
                    vis[xx][yy] = true;
                    dfs(xx, yy, cnt + 1);
                    if(mark)
                        return;
                    vis[xx][yy] = false;
                }
            }
            else
            {
                mp[xx][yy] = '#';
                if(check(xx,yy))
                {
                    vis[xx][yy] = true;
                    dfs(xx, yy, cnt);
                    if(mark)
                        return;
                    vis[xx][yy] = false;
                }
                mp[xx][yy] = '.';
            }
        }
    }
}

void solve()
{
    cin >> n;
    mark = false;
    total = 0;
    for (int i = 0; i < n;i++)
    {
        for (int j = 0; j < n;j++)
        {
            flag[i][j] = 0;
            vis[i][j] = 0;
            poses[i][j] = 0;
        }
    }
    for (int i = 0; i < n; i++)
        cin >> mp[i];

    vector<pair<int, int>> pos;
    for (int i = 0; i < n;i++)
    {
        for (int j = 0; j < n;j++)
        {
            if(mp[i][j]=='#')
            {
                pos.push_back({i, j});
                total++;
                poses[i][j] = true;
            }
            if(i>0&&i<n-1)
            {
                if(mp[i-1][j]=='#'&&mp[i+1][j]=='#'&&mp[i][j]=='.')
                    flag[i][j] = 1;
                if(mp[i-1][j]==mp[i][j]&&mp[i+1][j]==mp[i][j]&&mp[i][j]=='#')
                    return void(cout << "NO\n");
            }
            if(j>0&&j<n-1)
            {
                if(mp[i][j-1]=='#'&&mp[i][j+1]=='#'&&mp[i][j]=='.')
                    flag[i][j] = 1;
                if(mp[i][j-1]==mp[i][j]&&mp[i][j+1]==mp[i][j]&&mp[i][j]=='#')
                    return void(cout << "NO\n");
            }
        }
    }

    if(pos.empty())
        return void(cout << "YES\n");

    for(auto [x,y]:pos)
    {
        vis[x][y] = true;
        dfs(x, y, 1);
        vis[x][y] = false;

        if(mark)
            break;
    }
        

    if(mark)
        cout << "YES\n";
    else
        cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while(t--)
        solve();

    return 0;
}