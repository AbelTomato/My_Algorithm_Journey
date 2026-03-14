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

int n, m;
const int maxn = 1e5 + 10;
int cnt[maxn];
vector<int> pri;
int spf[maxn];
int total_div[maxn], prime_cnt[maxn];

void sieve(int n)
{
    total_div[1] = 1;
    for (int i = 2; i <= n;i++)
    {
        if(!spf[i])
        {
            pri.emplace_back(i);
            spf[i] = i;
            total_div[i] = 2;
            prime_cnt[i] = 1;
        }

        for(int p:pri)
        {
            if(p*i>n)
                break;
            spf[p * i] = p;
            
            if(i%p==0)
            {
                int x = i, e = 0;
                while(x%p==0)
                {
                    x /= p;
                    e++;
                }

                total_div[p * i] = total_div[x] * (e + 2);
                prime_cnt[p * i] = prime_cnt[x] + 1;

                break;
            }
            else
            {
                total_div[p * i] = total_div[i] * 2;
                prime_cnt[p * i] = prime_cnt[i] + 1;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    sieve(n);
    for (int i = 2; i <= n; i++)
        cnt[total_div[i] - prime_cnt[i] - 1]++;

    while(m--)
    {
        int k;
        cin >> k;
        cout << cnt[k] << "\n";
    }

        return 0;
}