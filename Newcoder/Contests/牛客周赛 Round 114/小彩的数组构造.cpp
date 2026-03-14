#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int a,b,c;
int len;
const int maxn=2e5+10;
bool flag;
int num[maxn];

void dfs(int idx,int cnt_1,int cnt_2)
{
	if(idx==len+1)
	{
		if(cnt_1==b&&cnt_2==c)
		{
			flag=true;
		}
		
		return;
	}
	
	for(int i=1;i<=3;i++)
	{
		num[idx]=i;
		if(idx>=3)
		{
			int sum=num[idx-2]+num[idx-1]+num[idx];
			if(sum%2==0&&sum%3==0)
			{
				dfs(idx+1,cnt_1+1,cnt_2+1);
			}
			else if(sum%2==0)
			{
				dfs(idx+1,cnt_1+1,cnt_2);
			}
			else if(sum%3==0)
			{
				dfs(idx+1,cnt_1,cnt_2+1);
			}
			else
			{
				dfs(idx+1,cnt_1,cnt_2);
			}
		}
		else
		{
			dfs(idx+1,cnt_1,cnt_2);
		}
		
		if(flag)
		{
			return;
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>a>>b>>c;
	len=a+2;
	
	if(b>a||c>a)
	{
		cout<<-1;
		return 0;
	}
	
	dfs(1,0,0);
	
	if(flag)
	{
		cout<<len<<"\n";
		for(int i=1;i<=len;i++)
		{
			cout<<num[i]<<" ";
		}
	}
	else
	{
		cout<<-1;
	}
	
	return 0;
}
