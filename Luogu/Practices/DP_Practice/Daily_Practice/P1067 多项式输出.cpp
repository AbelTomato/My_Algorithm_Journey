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
int main()
{
	cin>>n;
	for(int i=1;i<=n+1;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n+1;i++)
	{
		if(a[i]==0)
		{
			continue;
		}
		if(i==1)
		{
			if(a[i]==-1)
			{
				cout<<"-";
			}
			else if(a[i]!=1)
			{
				cout<<a[i];
			}
			else if(a[i]==1&&i==n+1)
			{
				cout<<1;
			}
		}
		else
		{
			if(a[i]>0&&a[i]!=1)
			{
				cout<<"+"<<a[i];
			}
			else if(a[i]==1&&i!=n+1)
			{
				cout<<"+";
			}
			else if(a[i]==1&&i==n+1)
			{
				cout<<"+1";
			}
			else if(a[i]<0&&a[i]!=-1)
			{
				cout<<a[i];
			}
			else if(a[i]==-1&&i!=n+1)
			{
				cout<<"-";
			}
			else if(a[i]==-1&&i==n+1)
			{
				cout<<"-1";
			}
		}
		if(i!=n+1&&i!=n)
		{
			cout<<"x^"<<n-i+1;
		}
		else if(i==n)
		{
			cout<<"x";
		}
	}
	return 0;
}

