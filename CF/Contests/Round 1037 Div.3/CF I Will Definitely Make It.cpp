#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int n,k;
ll h[100010];
int cur_h;
bool flag,mark;
bool cmp(ll x,ll y)
{
	return x<y;
}
ll a;
int cnt;
ll minn;
int main()
{
	scanf("%d",&t);
	while(t)
	{
		t--;
		cur_h=1;
		cnt=0;
		minn=0;
		flag=false;
		mark=true;
		scanf("%d%d",&n,&k);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a);
			if(i==k)
			{
				minn=a;
				h[++cnt]=a;
			}
			if(a>minn)
			{
				h[++cnt]=a;
			}
		}
		sort(h+1,h+cnt+1);
		for(int i=1;i<cnt;i++)
		{
			if(h[i]==minn)
			{
				flag=true;
			}
			if(flag)
			{
				if(h[i]-cur_h+1<h[i+1]-h[i])
				{
					mark=false;
					break;
				}
				cur_h+=(h[i+1]-h[i]);
			}
		}
		if(mark)
		{
			printf("YES\n");
		}
		else
		{
			printf("NO\n");
		}
	}
	return 0;
}
