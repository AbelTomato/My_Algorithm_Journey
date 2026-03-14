#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
struct str
{
	double x,y;
	double r;
}circle[1010];
double a,b,c,d;
int ans;
double distance(double x1,double y1,double x2,double y2)
{
	return sqrt(pow(x1-x2,2)+pow(y1-y2,2));
}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>circle[i].x;
	}
	for(int i=1;i<=n;i++)
	{
		std::cin>>circle[i].y;
	}
	for(int i=1;i<=n;i++)
	{
		std::cin>>circle[i].r;
	}
	std::cin>>a>>b>>c>>d;
	for(int i=1;i<=n;i++)
	{
		double x=circle[i].x;
		double y=circle[i].y;
		double r=circle[i].r;
		double dis1=distance(a,b,x,y);
		double dis2=distance(c,d,x,y);
		if((dis1<r&&dis2>r)||(dis1>r&&dis2<r))
		{
			ans++;
		}
	}
	std::cout<<ans;
	return 0;
}
