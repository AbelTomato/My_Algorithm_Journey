#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,na,nb;
int a[210],b[210];
int ans1,ans2;
int cmp(int x,int y)
{
	if(x==y)
	{
		return 2;
	}
	if(x==0&&y==1)
	{
		return 0;
	}
	else if(x==1&&y==0)
	{
		return 1;
	}
	if(x==0&&y==2)
	{
		return 1;
	}
	else if(x==2&&y==0)
	{
		return 0;
	}
	if(x==0&&y==3)
	{
		return 1;
	}
	else if(x==3&&y==0)
	{
		return 0;
	}
	if(x==0&&y==4)
	{
		return 0;
	}
	else if(x==4&&y==0)
	{
		return 1;
	}
	if(x==1&&y==2)
	{
		return 0;
	}
	else if(x==2&&y==1)
	{
		return 1;
	}
	if(x==1&&y==3)
	{
		return 1;
	}
	else if(x==3&&y==1)
	{
		return 0;
	}
	if(x==1&&y==4)
	{
		return 0;
	}
	else if(x==4&&y==1)
	{
		return 1;
	}
	if(x==2&&y==3)
	{
		return 0;
	}
	else if(x==3&&y==2)
	{
		return 1;
	}
	if(x==2&&y==4)
	{
		return 1;
	}
	else if(x==4&&y==2)
	{
		return 0;
	}
	if(x==3&&y==4)
	{
		return 1;
	}
	else if(x==4&&y==3)
	{
		return 0;
	}
}
int main()
{
	cin>>n>>na>>nb;
	for(int i=1;i<=na;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=nb;i++)
	{
		cin>>b[i];
	}
	int loc1=1,loc2=1;
	for(int i=1;i<=n;i++)
	{
		if(loc1>na)
		{
			loc1=1;
		}
		if(loc2>nb)
		{
			loc2=1;
		}
		int res=cmp(a[loc1],b[loc2]);
		if(res==0)
		{
			ans2++;
		}
		else if(res==1)
		{
			ans1++;
		}
		loc1++;
		loc2++;
	}
	std::cout<<ans1<<" "<<ans2;
	return 0;
}

