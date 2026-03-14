#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
ll a[100010];
int cnt;
int minn=100010;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
	}
	sort(a+1,a+n+1);
	cnt=1;
	for(int i=2;i<=n;i++)
	{
		if(a[i]==a[i-1]||a[i]>a[i-1]+1)
		{
			minn=min(minn,cnt);
			cnt=1;
		}
		else
		{
			cnt++;
		}
	}
	minn=min(minn,cnt);
	std::cout<<minn;
	return 0;
}
