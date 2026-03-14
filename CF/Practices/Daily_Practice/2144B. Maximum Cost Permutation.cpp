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
int flag[maxn];
int p[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		flag[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>p[i];
		flag[p[i]]=1;
	}
	
	int now_idx=n;
	for(int i=1;i<=n;i++)
	{
		if(!p[i])
		{
			while(flag[now_idx])
			{
				now_idx--;
			}
			
			p[i]=now_idx;
			flag[now_idx]=1;
		}
	}
	
	int l=0,r=0;
	for(int i=1;i<=n;i++)
	{
		if(p[i]!=i)
		{
			l=i;
			break;
		}
	}
	for(int i=n;i>=1;i--)
	{
		if(p[i]!=i)
		{
			r=i;
			break;
		}
	}
	
//	cout<<l<<" "<<r<<"\n";
	if(l==0&&r==0)
	{
		cout<<"0\n";
	}
	else
	{
		cout<<r-l+1<<"\n";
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
