#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[100010];
int ans1=1,ans2=1;
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>a[i];
		if(i>1)
		{
			if(a[i]<a[i-1])
			{
				ans1++;
			}
			else
			{
				ans2++;
			}
		}
	}
	std::cout<<min(ans1,ans2);
	return 0;
}
