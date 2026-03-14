#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
ll ans[500010];
int a;
ll pre;
int main()
{
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a;
		int len=0;
		int b=a;
		while(b)
		{
			len++;
			b/=10;
		}
		if(i==1)
		{
			ans[a]=len;
		}
		else
		{
			if(ans[a])
			{
				ans[a]=pre;
			}
			else
			{
				ans[a]=pre+1+len;
			}
		}
		pre=ans[a];
	}
	for(int i=1;i<=m;i++)
	{
		if(ans[i])
		{
			std::cout<<ans[i]<<" ";
		}
	}
	return 0;
}
