#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,k1,k2;
ll m[100010];
int main()
{
	std::cin>>n>>k1>>k2;
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		ll a,x,y;
		std::cin>>a>>x>>y;
		if(x==1&&y==1)
		{
			continue;
		}
		else if(x==1)
		{
			a-=k1;
		}
		else if(y==1)
		{
			a-=k2;
		}
		if(a<0)
		{
			continue;
		}
		else
		{
			m[++cnt]=a;
		}
	}
	if(cnt==0)
	{
		std::cout<<-1;
		return 0;
	}
	sort(m+1,m+cnt+1);
	std::cout<<m[cnt];
	return 0;
}
