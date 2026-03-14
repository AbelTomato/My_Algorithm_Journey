#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m,v;
const int maxn=5e5+10;
int a[maxn<<1];
int len;
int flag[maxn];
int time_stamp;
int cnt;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>v;
	len=n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	while(m--)
	{
		int op;
		cin>>op;
		
		if(op==1)
		{
			int l,r,x;
			cin>>l>>r>>x;
			
			for(int i=l;i<=r;i++)
			{
				if(a[i]==x)
				{
					a[i]=0;
				}
			}
		}
		else if(op==2)
		{
			int x;
			cin>>x;
			a[++len]=x;
		}
		else
		{
			int l;
			cin>>l;
			time_stamp++;
			cnt=0;
			bool check=false;
			
			for(int i=l;i<=len;i++)
			{
				if(a[i])
				{
					if(flag[a[i]]!=time_stamp)
					{
						cnt++;
						flag[a[i]]=time_stamp;
						if(cnt==v)
						{
							check=true;
							cout<<i<<"\n";
							break;
						}
					}
				}
			}
			
			if(!check)
			{
				cout<<"-1\n";
			}
		}
	}
	
	return 0;
}
