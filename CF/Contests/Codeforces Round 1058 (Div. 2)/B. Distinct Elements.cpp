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
const int maxn=1e5+10;
ll b,pre_b;
ll diff[maxn];
int ans[maxn];

void solve()
{
	cin>>n;
	pre_b=0;
	for(int i=1;i<=n;i++)
	{
		cin>>b;
		diff[i]=b-pre_b;
		pre_b=b;
	}
	
	int now_val=1;
	ans[1]=1;
	for(int i=2;i<=n;i++)
	{
		int pre_idx=i-diff[i];
		if(!pre_idx)
		{
			ans[i]=++now_val;
		}
		else
		{
			ans[i]=ans[pre_idx];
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
