#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
int b[maxn];
int cnt[maxn];
int next_occur[maxn];
int pre[maxn];
int ans[maxn];
int first_occur[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cnt[i]=0;
		pre[i]=0;
		next_occur[i]=0;
		ans[i]=0;
		first_occur[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
		cnt[b[i]]++;
		if(!first_occur[b[i]])
		{
			first_occur[b[i]]=i;
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		if(cnt[b[i]]%b[i]!=0)
		{
			return void(cout<<"-1\n");
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		if(pre[b[i]]==0)
		{
			pre[b[i]]=i;
		}
		else
		{
			next_occur[pre[b[i]]]=i;
			pre[b[i]]=i;
		}
	}
	
	int now_val=1;
	for(int i=1;i<=n;i++)
	{
		if(!ans[i])
		{
			int now_idx=first_occur[b[i]];
			int now_cnt=1;
			for(int j=1;j<=cnt[b[i]];j++)
			{
				ans[now_idx]=now_val;
				now_idx=next_occur[now_idx];
				now_cnt++;
				if(now_cnt>b[i])
				{
					now_cnt=1;
					now_val++;
				}
			}
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		cout<<ans[i]<<" ";
	}
	cout<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
