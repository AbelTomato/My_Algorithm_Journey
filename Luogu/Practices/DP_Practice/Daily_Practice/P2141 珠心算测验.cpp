#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[110];
int flag[10010];
int sum;
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(j==i)
			{
				continue;
			}
			for(int k=1;k<=n;k++)
			{
				if(k==i||k==j)
				{
					continue;
				}
				if(a[j]+a[k]==a[i]&&!flag[a[i]])
				{
					flag[a[i]]=1;		//标记当前数字，避免重复计数 
					sum++;
				}
			}
		}
	}
	cout<<sum;
	return 0;
}

