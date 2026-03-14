#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,q;
const int maxn=810;
int a[maxn][maxn],b[maxn][maxn];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>b[i][j];
		}
	}
	cin>>q;
	bool pre=false;
	while(q--)
	{
		int t,f,x0,y0,k,u,v;
		cin>>t>>f;
		if(t==1)
		{
			cin>>x0>>y0>>k;
			if(f==0)
			{
				for(int i=1;i<=n;i++)
				{
					a[i][y0]+=k;
				}
				for(int i=1;i<=m;i++)
				{
					a[x0][i]+=k;
				}
				a[x0][y0]-=k;
			}
			else
			{
				for(int i=1;i<=n;i++)
				{
					b[i][y0]+=k;
				}
				for(int i=1;i<=m;i++)
				{
					b[x0][i]+=k;
				}
				b[x0][y0]-=k;
			}
		}
		else if(t==2)
		{
			cin>>x0>>y0>>k>>u>>v;
			if(f==0)
			{
				for(int i=x0;i<=x0+u&&i<=n;i++)
				{
					for(int j=y0;j<=y0+v&&j<=m;j++)
					{
						a[i][j]+=k;
					}
				}
			}
			else
			{
				for(int i=x0;i<=x0+u&&i<=n;i++)
				{
					for(int j=y0;j<=y0+v&&j<=m;j++)
					{
						b[i][j]+=k;
					}
				}
			}
		}
		else if(t==3)
		{
			cin>>x0>>y0>>k>>u>>v;
			if(f==0)
			{
				for(int i=x0;i<=x0+u&&i<=n;i++)
				{
					for(int j=y0+i-x0;j<=y0+i-x0+v&&j<=m;j++)
					{
						a[i][j]+=k;
					}
				}
			}
			else
			{
				for(int i=x0;i<=x0+u&&i<=n;i++)
				{
					for(int j=y0+i-x0;j<=y0+i-x0+v&&j<=m;j++)
					{
						b[i][j]+=k;
					}
				}
			}
			
		}
		bool flag=true;
		if(pre)
		{
			cout<<"Angry"<<endl;
			pre=false;
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				if(a[i][j]!=b[i][j])
				{
					flag=false;
					break;
				}
			}
		}
		if(flag)
		{
			cout<<"Happy"<<endl;
			pre=true;
		}
		else
		{
			cout<<"Angry"<<endl;
		}
	}
	return 0;
}
