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
int n,k;
const int maxn=2e5+10;
ll a[maxn];
int b[maxn];

bool cmp(ll x,ll y)
{
	return x>y;
}

void solve()
{
	cin>>n>>k;
	ll sum=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum+=a[i];
	}
	for(int i=1;i<=k;i++)
	{
		cin>>b[i];
	}
	
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+k+1);
	
	int now_idx=1;
	for(int i=1;i<=k;i++)
	{
		if(now_idx+b[i]-1>n)
		{
			break;
		}
		
		sum-=a[now_idx+b[i]-1];
		now_idx+=b[i];
	}
	
	cout<<sum<<"\n";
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
