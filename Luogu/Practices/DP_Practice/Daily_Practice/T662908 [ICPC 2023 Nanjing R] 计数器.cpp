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
const int maxn=1e5+10;
struct event
{
	ll a,b;
}op[maxn];

bool cmp(event x,event y)
{
	return x.a<y.a;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	
//	while(t--)
//	{
//		int n,m;
//		cin>>n>>m;
//		
//		for(int i=1;i<=m;i++)
//		{
//			cin>>op[i].a>>op[i].b;
//		}
//		
//		sort(op+1,op+m+1,cmp);
//		
//		bool flag=true;
//		ll prea=op[1].a,preb=op[1].b;
//		
//		if(preb>prea)
//		{
//			cout<<"No\n";
//			continue;
//		}
//		
//		for(int i=2;i<=m;i++)
//		{
//			if(prea==op[i].a||op[i].b>op[i].a||(op[i].a==prea&&op[i].b!=preb))
//			{
//				flag=false;
//			}
//			
//			if(op[i].b>preb+(op[i].a-prea))
//			{
//				flag=false;
//			}
//			
//			if(op[i].b>op[i].a-prea-1)
//			{
//				if(op[i].b!=preb+(op[i].a-prea))
//				{
//					flag=false;
//				}
//			}
//			
//			if(!flag)
//			{
//				break;
//			}
//			
//			prea=op[i].a;
//			preb=op[i].b;
//		}
//		
//		if(flag)
//		{
//			cout<<"Yes\n";
//		}
//		else
//		{
//			cout<<"No\n";
//		}
//	}
	
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		
		for(int i=1;i<=m;i++)
		{
			cin>>op[i].a>>op[i].b;
		}
		
		sort(op+1,op+m+1,cmp);
		
		bool flag=true;
		
		for(int i=2;i<=m;i++)
		{
			if(op[i].a==op[i-1].a&&op[i].b!=op[i-1].b)
			{
				flag=false;
				break;
			}
		}
		
		if(!flag)
		{
			cout<<"No\n";
			continue;
		}
		
		for(int i=1;i<=m;i++)
		{
			if(op[i].b>op[i].a)
			{
				flag=false;
				break;
			}
		}
		
		if(!flag)
		{
			cout<<"No\n";
			continue;
		}
		
		for(int i=2;i<=m;i++)
		{
			ll prea=op[i-1].a;
			ll preb=op[i-1].b;
			ll nowa=op[i].a;
			ll nowb=op[i].b;
			
			if(nowb>preb+(nowa-prea))
			{
				flag=false;
				break;
			}
			
			if(nowb>nowa-prea-1)
			{
				if(nowb!=preb+(nowa-prea))
				{
					flag=false;
					break;
				}
			}
		}
		
		if(flag)
		{
			cout<<"Yes\n";
		}
		else
		{
			cout<<"No\n";
		}
	}
	
	return 0;
}
