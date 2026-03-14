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
const int maxn=110;
char ans[maxn][maxn];

void solve()
{
	cin>>n>>k;
	int del=n*n-k;
	
	if(del==1)
	{
		return void(cout<<"NO\n");
	}
	
	if(n==1)
	{
		ans[1][1]='D';
	}
	else
	{
		if(del>=2)
		{
			ans[1][1]='R';
			ans[1][2]='L';
			int cnt=2;
			int i=2,j=1;
			
			while(cnt<del)
			{
				if(i>1&&j<=2)
				{
					ans[i][j]='U';
				}
				else if(i==1&&j>=3)
				{
					ans[i][j]='L';
				}
				else
				{
					ans[i][j]='L';
				}
				
				i++;
				if(i>n)
				{
					j++;
					if(j>2)
					{
						i=1;
					}
					else
					{
						i=2;
					}
				}
				
				cnt++;
			}
			
			while(j<=n)
			{
				ans[i][j]='R';
				
				i++;
				if(i>n)
				{
					j++;
					if(j>2)
					{
						i=1;
					}
					else
					{
						i=2;
					}
				}
			}
		}
		else
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=n;j++)
				{
					ans[i][j]='R';
				}
			}
		}
	}
	
	cout<<"YES\n";
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cout<<ans[i][j];
		}
		cout<<"\n";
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
