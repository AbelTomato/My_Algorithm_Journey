#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
using namespace std;

ll n,m,q,k1,k2;
ll x,y,u;
const int maxn=3e3+10;
const ll INF=LLONG_MIN;
ll f[maxn][maxn];
ull ans;

ull quick_pow(ll a,ll b)
{
	ull res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a;
		}
		a=a*a;
		b>>=1;
	}
	return res;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>q>>k1>>k2;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			f[i][j]=INF;
		}
	}
	
	for(int i=1;i<=q;i++)
	{
		cin>>x>>y>>u;
		
		for(int a=1;a<=n;a++)
		{
			for(int b=1;b<=m;b++)
			{
				f[a][b]=max(f[a][b],u+k1*abs(x-a)+k2*abs(y-b));
			}
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			ans+=f[i][j]*quick_pow(131,(i-1)*m+j);
		}
	}
	
	cout<<ans;
	
	return 0;
}
