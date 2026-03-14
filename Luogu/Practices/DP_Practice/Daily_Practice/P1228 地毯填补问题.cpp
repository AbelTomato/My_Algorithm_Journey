#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int k;
int x,y;
void dfs(int x,int y,int a,int b,int k)
{
	if(k==0)
	{
		return;
	}
	else
	{
		int p=pow(2,k-1);
		if(x-a+1<=p&&y-b+1<=p)
		{
			std::cout<<a+p<<" "<<b+p<<" "<<1<<endl;
			dfs(x,y,a,b,k-1);
			dfs(a+p-1,b+p,a,b+p,k-1);
			dfs(a+p,b+p-1,a+p,b,k-1);
			dfs(a+p,b+p,a+p,b+p,k-1);
		}
		else if(x-a+1<=p&&y-b+1>p)
		{
			std::cout<<a+p<<" "<<b+p-1<<" "<<2<<endl;
			dfs(a+p-1,b+p-1,a,b,k-1);
			dfs(x,y,a,b+p,k-1);
			dfs(a+p,b+p-1,a+p,b,k-1);
			dfs(a+p,b+p,a+p,b+p,k-1);
		}
		else if(x-a+1>p&&y-b+1<=p)
		{
			std::cout<<a+p-1<<" "<<b+p<<" "<<3<<endl;
			dfs(a+p-1,b+p-1,a,b,k-1);
			dfs(a+p-1,b+p,a,b+p,k-1);
			dfs(x,y,a+p,b,k-1);
			dfs(a+p,b+p,a+p,b+p,k-1);
		}
		else
		{
			std::cout<<a+p-1<<" "<<b+p-1<<" "<<4<<endl;
			dfs(a+p-1,b+p-1,a,b,k-1);
			dfs(a+p-1,b+p,a,b+p,k-1);
			dfs(a+p,b+p-1,a+p,b,k-1);
			dfs(x,y,a+p,b+p,k-1);
		}
	}
}
int main()
{
	std::cin>>k;
	std::cin>>x>>y;
	dfs(x,y,1,1,k);
	return 0;
}
