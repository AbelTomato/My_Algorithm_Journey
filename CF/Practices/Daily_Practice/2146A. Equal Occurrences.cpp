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
const int maxn=110;
int cnt[maxn];
int a[maxn];
int num,ans;

bool cmp(int x,int y)
{
	return x>y;
}

void solve()
{
	cin>>n;
	num=0;
	ans=0;
	for(int i=1;i<=n;i++)
	{
		cnt[i]=0;
	}
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		cnt[a[i]]++;
	}
	
	sort(cnt+1,cnt+n+1,cmp);
	
	for(int i=1;i<=n;i++)
	{
		if(cnt[i])
		{
			ans=max(ans,cnt[i]*i);
		}
	}
	
	cout<<ans<<"\n";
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
