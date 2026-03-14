#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
const int maxn=1000010;
int a[maxn];
int ans=1e9;
void dfs(int a[],int cnt)
{
	if(cnt==m)
	{
		int sum=a[1];
		for(int i=2;i<=n;i++)
		{
			sum=sum|a[i];
		}
		ans=min(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		a[i]=a[i]<<1;
		dfs(a,cnt+1);
		a[i]=a[i]>>1;
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>m;
	dfs(a,0);
	cout<<ans;
	return 0;
}
