#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m,k;
int a[1010][1010],b[1010];
int main()
{
	cin>>n>>m>>k;
	int day;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>day;
			a[day][j]=1;	//标记第day天需准备第j套题 
		}
	}
	for(int i=1;i<=k;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][j]==1)
			{
				b[i]++;		//累加第i天所需准备的题数 
			}
		}
	}
	for(int i=1;i<=k;i++)
	{
		cout<<b[i]<<" ";
	}
	return 0;
}

