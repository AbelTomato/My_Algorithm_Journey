#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[50][50];
int x,y;
int prenum;
int main()
{
	cin>>n;
	a[1][n/2+1]=1;	//将1填写在幻方的第一行的中间 
	int total=n*n;	//所需填写的总数字 
	prenum=1;
	x=1;
	y=n/2+1;
	for(int i=2;i<=total;i++)
	{
		if(x==1&&y!=n)
		{
			a[n][y+1]=i;
			x=n;
			y=y+1;
		}
		else if(y==n&&x!=1)
		{
			a[x-1][1]=i;
			x=x-1;
			y=1;
		}
		else if(x==1&&y==n)
		{
			a[2][n]=i;
			x=2;
			y=n;
		}
		else if(x!=1&&y!=n)
		{
			if(!a[x-1][y+1])
			{
				a[x-1][y+1]=i;
				x=x-1;
				y=y+1;
			}
			else
			{
				a[x+1][y]=i;
				x=x+1;
				y=y;
			}
		}
		prenum=i;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cout<<a[i][j];
			if(j!=n)
			{
				cout<<" ";
			}
		}
		if(i!=n)
		{
			cout<<endl;
		}
	}
	return 0;
}

