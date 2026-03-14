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
int n,m;
const int maxn=5e4+10;
const int maxm=1e5+10;
int first_occur[maxm];
int cnt[maxm];
bool flag[maxn];

void solve()
{
	cin>>n>>m;
	int l,a;
	
	for(int i=1;i<=m;i++)
	{
		first_occur[i]=0;
		cnt[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		flag[i]=0;
	}
	
	for(int i=1;i<=n;i++)
	{
		cin>>l;
		for(int j=1;j<=l;j++)
		{
			cin>>a;
			if(!cnt[a])
			{
				first_occur[a]=i;
				cnt[a]++;
			}
			else
			{
				first_occur[a]=0;
				cnt[a]++;
			}
		}
	}
	
	int cnt_set=0;
	bool check=true;
	for(int i=1;i<=m;i++)
	{
		if(cnt[i]==0)
		{
			check=false;
			break;
		}
		if(first_occur[i])
		{
			if(!flag[first_occur[i]])
			{
				flag[first_occur[i]]=1;
				cnt_set++;
			}
		}
	}
	
	if(!check||cnt_set>=n-1)
	{
		return void(cout<<"NO\n");
	}
	else
	{
		return void(cout<<"YES\n");
	}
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
