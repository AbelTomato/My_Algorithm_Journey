#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int x,y;
struct str
{
	int a,b,g,k;
}cov[10010];
bool flag;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>cov[i].a>>cov[i].b>>cov[i].g>>cov[i].k;
	}
	std::cin>>x>>y;
	for(int i=n;i>=1;i--)
	{
		if(cov[i].a<=x&&cov[i].b<=y&&cov[i].a+cov[i].g>=x&&cov[i].b+cov[i].k>=y)
		{
			flag=true;
			cout<<i;
			break;
		}
	}
	if(!flag)
	{
		cout<<-1;
	}
	return 0;
}

