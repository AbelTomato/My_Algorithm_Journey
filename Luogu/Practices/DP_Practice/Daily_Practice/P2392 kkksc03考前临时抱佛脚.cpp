#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=114514;
int s1,s2,s3,s4;
int a[21],b[21],c[21],d[21];
int ans1,ans2,ans3,ans4;
int ans;
void dfs(int sum1,int sum2,int task[],int num,int index)
{
	if(max(sum1,sum2)>ans)
	{
		return;
	}
	if(index==num+1)
	{
		ans=min(ans,max(sum1,sum2));
		return;
	}
	dfs(sum1+task[index],sum2,task,num,index+1);
	dfs(sum1,sum2+task[index],task,num,index+1);
}
bool cmp(int x,int y)
{
	return x>y;
}
int main()
{
	std::cin>>s1>>s2>>s3>>s4;
	for(int i=1;i<=s1;i++)
	{
		std::cin>>a[i];
	}
	sort(a+1,a+s1+1,cmp);
	for(int i=1;i<=s2;i++)
	{
		std::cin>>b[i];
	}
	sort(b+1,b+s2+1,cmp);
	for(int i=1;i<=s3;i++)
	{
		std::cin>>c[i];
	}
	sort(c+1,c+s3+1,cmp);
	for(int i=1;i<=s4;i++)
	{
		std::cin>>d[i];
	}
	sort(d+1,d+s4+1,cmp);
	ans=maxn;
	if(s1<=2)
	{
		ans1=max(a[1],a[2]);
	}
	else
	{
		dfs(0,0,a,s1,1);
		ans1=ans;
	}
	ans=maxn;
	if(s2<=2)
	{
		ans2=max(b[1],b[2]);
	}
	else
	{
		dfs(0,0,b,s2,1);
		ans2=ans;
	}
	ans=maxn;
	if(s3<=2)
	{
		ans3=max(c[1],c[2]);
	}
	else
	{
		dfs(0,0,c,s3,1);
		ans3=ans;
	}
	ans=maxn;
	if(s4<=2)
	{
		ans4=max(d[1],d[2]);
	}
	else
	{
		dfs(0,0,d,s4,1);
		ans4=ans;
	}
	std::cout<<ans1+ans2+ans3+ans4;
	return 0;
}
