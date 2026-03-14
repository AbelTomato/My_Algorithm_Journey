#include <iostream>
#include <cstring>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>
#include <queue>
#include <unordered_set>
#include <unordered_map>
using namespace std;

#define ll long long
#define ull unsigned long long
#define debug(x) cout << #x << "=" << x << "\n";

string a, b;
const int maxn = 10, max_state = 1e5 + 10;
string ori[maxn], res[maxn];
unordered_map<string, int> opa, opb;
unordered_set<string> vis;
int cnt;
int ans = 11;
struct state
{
    string s;
    int step;
};

bool extend(
    queue<state> &q,
    unordered_map<string, int> &op1,
    unordered_map<string, int> &op2,
    string from[],
    string to[])
{
    if (q.empty())
        return false;

    state cur = q.front();
    q.pop();

    int step = cur.step;
    string &s = cur.s;

    if (step > 10)
        return true;

    for (int i = 1; i <= cnt; i++)
    {
        size_t pos = 0;
        int len = from[i].length();

        while ((pos = s.find(from[i], pos)) != string::npos)
        {

            string temp = s.substr(0, pos) + to[i] + s.substr(pos + len);

            if (op1.find(temp) == op1.end())
            {
                op1[temp] = step + 1;

                if (op2.find(temp) != op2.end())
                {
                    ans = op1[temp] + op2[temp];
                    return false;
                }

                q.push({temp, step + 1});
            }

            pos++;
        }
    }
    return true;
}

void bfs()
{
    queue<state> qa, qb;
    qa.push({a, 0});
    qb.push({b, 0});
    opa[a] = 0, opb[b] = 0;

    while ((!qa.empty()) && (!qb.empty()))
    {
        int size_a = qa.size(), size_b = qb.size();

        if (size_a <= size_b)
        {
            if (!extend(qa, opa, opb, ori, res))
                return;
        }
        else
        {
            if (!extend(qb, opb, opa, res, ori))
                return;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;
    while (cin >> ori[++cnt] >> res[cnt])
        ;

    bfs();

    if (ans == 11)
        cout << "NO ANSWER!";
    else
        cout << ans;

    return 0;
}