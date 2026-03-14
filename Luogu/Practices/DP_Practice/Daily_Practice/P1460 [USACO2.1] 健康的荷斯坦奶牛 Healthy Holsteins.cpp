#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int v,g;
int cow[30];
int feed[20][30];
int ans[20];
int mem[20];
int sum[30];
bool dfs(int d,int depth,int mem[],int sum[],int index)
{
	if(d==depth)
	{
		for(int i=1;i<=v;i++)
		{
			if(sum[i]<cow[i])
			{
				return false;
			}
		}
		for(int i=1;i<=d;i++)
		{
			ans[i]=mem[i];
		}
		return true;
	}
	for(int i=index;i<=g;i++)
	{
		for(int j=1;j<=v;j++)
		{
			sum[j]+=feed[i][j];
		}
		mem[d+1]=i;
		if(dfs(d+1,depth,mem,sum,i+1))
		{
			return true;
		}
		for(int j=1;j<=v;j++)
		{
			sum[j]-=feed[i][j];
		}
	}
	return false;
}
int main()
{
	std::cin>>v;
	for(int i=1;i<=v;i++)
	{
		std::cin>>cow[i];
	}
	std::cin>>g;
	for(int i=1;i<=g;i++)
	{
		for(int j=1;j<=v;j++)
		{
			std::cin>>feed[i][j];
		}
	}
	for(int i=1;i<=g;i++)
	{
		if(dfs(0,i,mem,sum,1))
		{
			std::cout<<i<<" ";
			for(int j=1;j<=i;j++)
			{
				std::cout<<ans[j]<<" ";
			}
			break;
		}
	}
	return 0;
}
//const int maxn=114514;		//普通dfs:90pts,TLE一个点
//int v,g;
//int a[100];
//int feed[100][100];
//int flag[100];
//int ans[100];
//int sum[100];
//int minn=maxn;
//int mem[100];
//bool check(int sum[])
//{
//	for(int i=1;i<=v;i++)
//	{
//		if(sum[i]<a[i])
//		{
//			return false;
//		}
//	}
//	return true;
//}
//void dfs(int cnt,int sum[],int mem[],int index)
//{
//	if(cnt>=minn)
//	{
//		return;
//	}
//	if(check(sum))
//	{
//		minn=cnt;
//		for(int i=1;i<=cnt;i++)
//		{
//			ans[i]=mem[i];
//		}
//		return;
//	}
//	for(int i=index;i<=g;i++)
//	{
//		if(!flag[i])
//		{
//			flag[i]=1;
//			for(int j=1;j<=v;j++)
//			{
//				sum[j]+=feed[i][j];
//			}
//			cnt++;
//			mem[cnt]=i;
//			dfs(cnt,sum,mem,index+1);
//			cnt--;
//			for(int j=1;j<=v;j++)
//			{
//				sum[j]-=feed[i][j];
//			}
//			flag[i]=0;
//		}
//	}
//}
//int main()
//{
//	std::cin>>v;
//	for(int i=1;i<=v;i++)
//	{
//		std::cin>>a[i];
//	}
//	std::cin>>g;
//	for(int i=1;i<=g;i++)
//	{
//		for(int j=1;j<=v;j++)
//		{
//			std::cin>>feed[i][j];
//		}
//	}
//	dfs(0,sum,mem,1);
//	std::cout<<minn<<" ";
//	for(int i=1;i<=minn;i++)
//	{
//		std::cout<<ans[i]<<" ";
//	}
//	return 0;
//}
