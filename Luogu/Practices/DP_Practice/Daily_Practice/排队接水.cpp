#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
ll sum[1010];
struct str
{
	ll t;
	int num;
}p[1010];
bool cmp(str x,str y)
{
	return x.t<y.t;
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>p[i].t;
		p[i].num=i;
	}
	sort(p+1,p+n+1,cmp);
	for(int i=2;i<=n;i++)
	{
		sum[i]=sum[i-1]+p[i-1].t;
	}
	double ans;
	for(int i=1;i<=n;i++)
	{
		std::cout<<p[i].num<<" ";
		ans+=((double)sum[i]/(double)n);
	}
	std::cout<<endl;
	std::cout<<fixed<<setprecision(2)<<ans;
	return 0;
}
