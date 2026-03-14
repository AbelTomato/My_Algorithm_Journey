#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
double m[110],v[110];
double prize[110];
int t;
struct str
{
	double m,v;
	double prize;
}coin[1100];
bool cmp(str x,str y)
{
	return x.prize>y.prize;
}
double ans;
int main()
{
	std::cin>>n>>t;
	for(int i=1;i<=n;i++)
	{
		std::cin>>coin[i].m>>coin[i].v;
		if(coin[i].m)
		{
			coin[i].prize=coin[i].v/coin[i].m;
		}
	}
	sort(coin+1,coin+n+1,cmp);
	int i=1;
	while(t)
	{
		if(coin[i].m<=t)
		{
			t-=coin[i].m;
			ans+=coin[i].v;
		}
		else
		{
			ans+=t*coin[i].prize;
			t=0;
		}
		i++;
		if(i>n)
		{
			break;
		}
	}
	std::cout<<fixed<<setprecision(2)<<ans;
	return 0;
}
