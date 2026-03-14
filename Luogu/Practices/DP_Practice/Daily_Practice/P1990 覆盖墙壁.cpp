#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int flag[3][1000010];
int n;
ull ans;
void dfs(int x,int y,int pppre,int ppre,int pre,int res)
{
	if(res==3||res==2)
	{
		ans++;
		return;
	}
	else if(res==1||y>n||x>2)
	{
		return;
	}
	if((pre!=1)&&(pre!=2)&&(!(ppre==1&&pre==6))&&(!(ppre==2&&pre==6)))
	{
		dfs(x-1,y+1,ppre,pre,1,res-3);
		dfs(x+1,y+1,ppre,pre,2,res-3);
	}
	if((pre==1)||(ppre==2&&pre==6))
	{
		dfs(x,y+2,ppre,pre,3,res-3);
	}
	if((pre==2)||(ppre==1&&pre==6))
	{
		dfs(x-1,y+2,ppre,pre,4,res-3);
	}
	if((pre==3)||(pre==4)||(ppre==6&&pre==6))
	{
		dfs(x,y+1,ppre,pre,5,res-2);
	}
	if(ppre==1&&pre==6)
	{
		dfs(x+1,y+1,ppre,pre,6,res-2);
	}
	else if(ppre==2&&pre==6)
	{
		dfs(x-1,y+1,ppre,pre,6,res-2);
	}
	else if(pppre==1&&ppre==6&&pre==6)
	{
		dfs(x+1,y+1,ppre,pre,6,res-2);
	}
	else if(pppre==2&&ppre==6&&pre==6)
	{
		dfs(x-1,y+1,ppre,pre,6,res-2);
	}
	else if(ppre==6&&pre==6)
	{
		dfs(x-1,y+2,ppre,pre,6,res-2);
	}
	else
	{
		dfs(x+1,y,ppre,pre,6,res-2);
	}
}
int main()
{
	std::cin>>n;
	dfs(1,1,0,0,0,2*n);
	if(ans>=10000)
	{
		std::cout<<ans%10000;
	}
	else
	{
		std::cout<<ans;
	}
	return 0;
}
