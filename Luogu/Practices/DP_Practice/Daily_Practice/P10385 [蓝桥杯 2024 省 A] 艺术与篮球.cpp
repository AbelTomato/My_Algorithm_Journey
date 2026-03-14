#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int ans;
int cnt;
int num[10]={13,1,2,3,5,4,4,2,2,2};
int m1[20]={0,31,28,31,30,31,30,31,31,30,31,30,31};
int m2[20]={0,31,29,31,30,31,30,31,31,30,31,30,31};

bool check(int x)
{
	if(x%100!=0)
	{
		if(x%4==0)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	else
	{
		if(x%400==0)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	for(int i=2000;i<=2024;i++)
	{
		if(i==2024)
		{
			for(int j=1;j<=4;j++)
			{
				if(j==4)
				{
					for(int k=1;k<=13;k++)
					{
						cnt=0;
						int y=i,m=j,d=k;
						
						while(y)
						{
							cnt+=num[y%10];
							y/=10;
						}
						
						cnt+=num[m/10]+num[m%10];
						cnt+=num[d/10]+num[d%10];
						
						if(cnt>50)
						{
							ans++;
							cnt=0;
						}
					}
				}
				else
				{
					for(int k=1;k<=m2[j];k++)
					{
						cnt=0;
						int y=i,m=j,d=k;
						
						while(y)
						{
							cnt+=num[y%10];
							y/=10;
						}
						
						cnt+=num[m/10]+num[m%10];
						cnt+=num[d/10]+num[d%10];
						
						if(cnt>50)
						{
							ans++;
							cnt=0;
						}
					}
				}
			}
		}
		else
		{
			for(int j=1;j<=12;j++)
			{
				if(!check(i))
				{
//					cout<<i<<endl;
					for(int k=1;k<=m1[j];k++)
					{
						cnt=0;
						int y=i,m=j,d=k;
						
						while(y)
						{
							cnt+=num[y%10];
							y/=10;
						}
						
						cnt+=num[m/10]+num[m%10];
						cnt+=num[d/10]+num[d%10];
						
						if(cnt>50)
						{
							ans++;
							cnt=0;
						}
					}
				}
				else
				{
					for(int k=1;k<=m2[j];k++)
					{
						cnt=0;
						int y=i,m=j,d=k;
						
						while(y)
						{
							cnt+=num[y%10];
							y/=10;
						}
						
						cnt+=num[m/10]+num[m%10];
						cnt+=num[d/10]+num[d%10];
						
						if(cnt>50)
						{
							ans++;
							cnt=0;
						}
					}
				}
			}
		}
	}
	
	cout<<ans;
	
	return 0;
}
