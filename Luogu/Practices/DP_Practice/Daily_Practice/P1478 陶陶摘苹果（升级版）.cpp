#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
struct str
{
	int x;
	int y;
}apple[5010];
int a,b;
int n;
int s;
bool cmp(str x,str y)
{
	return x.y<y.y;
}
int ans;
int main()
{
	std::cin>>n>>s;
	std::cin>>a>>b;
	for(int i=1;i<=n;i++)
	{
		std::cin>>apple[i].x>>apple[i].y;
	}
	sort(apple+1,apple+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a+b>=apple[i].x&&s-apple[i].y>=0)
		{
			ans++;
			s-=apple[i].y;
		}
		if(s<0)
		{
			break;
		}
	}
	std::cout<<ans;
	return 0;
}
