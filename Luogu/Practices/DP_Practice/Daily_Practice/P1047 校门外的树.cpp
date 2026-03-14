#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int l,m;
int u,v;
int a[10010];
int main()
{
	cin>>l>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>u>>v;
		for(int j=u;j<=v;j++)
		{
			a[j]=1;
		}
	}
	int sum=0;
	for(int i=0;i<=l;i++)
	{
		if(a[i]==0)
		{
			sum++;
		}
	}
	cout<<sum;
	return 0;
}

