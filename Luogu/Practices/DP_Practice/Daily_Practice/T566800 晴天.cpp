#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
const int maxn=1000010;
int n,x,y;
bool flag;

void dfs(int idx,int a[])
{
	if(idx==n)
	{
		int cnt1=0,cnt2=0;
		for(int i=2;i<n;i++)
		{
			int sum=a[i-1]+a[i]+a[i+1];
			if(sum>=1&&sum<=2)
			{
				cnt1++;
			}
			else if(sum>=-2&&sum<=-1)
			{
				cnt2++;
			}
			if(cnt1>x||cnt2>y)
			{
				break;
			}
		}
		if(cnt1==x&&cnt2==y)
		{
			flag=true;
		}
		return;
	}
	
	a[idx+1]=-1;
	dfs(idx+1,a);
	if(flag)
	{
		return;
	}
	
	a[idx+1]=0;
	dfs(idx+1,a);
	if(flag)
	{
		return;
	}
	
	a[idx+1]=1;
	dfs(idx+1,a);
	if(flag)
	{
		return;
	}
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>x>>y;
		flag=false;
		int a[maxn];
		
		if(n==1&&x==0&&y==0)
		{
			cout<<1<<endl;
		}
		else if(n==2&&x==0&&y==0)
		{
			cout<<1<<" "<<1<<endl;
		}
		else
		{
			if(x+y>n-2)
			{
				cout<<-2<<endl;
			}
			else
			{
				dfs(0,a);
				
				if(flag)
				{
					for(int i=1;i<=n;i++)
					{
						cout<<a[i]<<" ";
					}
					cout<<endl;
				}
				else
				{
					cout<<-2<<endl;
				}
			}
		}
	}
	return 0;
}
