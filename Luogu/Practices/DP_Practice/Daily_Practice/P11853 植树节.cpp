#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[1000010];
int l,r;
int sum[1000010];
int maxn,minn=1000010;
int maxr;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>l>>r;
		a[l]++;
		a[r+1]--;
		maxr=max(maxr,r);
	}
	for(int i=0;i<=maxr+1;i++)
	{
		sum[i]=sum[i-1]+a[i];
		maxn=max(maxn,sum[i]);
	}
	std::cout<<maxn;
	return 0;
}
