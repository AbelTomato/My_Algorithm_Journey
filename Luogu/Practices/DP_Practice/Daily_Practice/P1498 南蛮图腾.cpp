#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
char c[2050][2050];
int n;
void divide(int x,int y,int n)
{
	if(n==1)
	{
		c[x+1][y]='/';
		c[x+2][y]='\\';
		c[x][y+1]='/';
		c[x+1][y+1]='_';
		c[x+2][y+1]='_';
		c[x+3][y+1]='\\';
	}
	else
	{
		int p=pow(2,n-1);
		divide(x+p,y,n-1);
		divide(x,y+p,n-1);
		divide(x+2*p,y+p,n-1);
	}
}
int main()
{
	std::cin>>n;
	int p=pow(2,n+1);
	for(int i=1;i<=p;i++)
	{
		for(int j=1;j<=p;j++)
		{
			c[i][j]=' ';
		}
	}
	divide(1,1,n);
	for(int i=1;i<=p/2;i++)
	{
		for(int j=1;j<=p;j++)
		{
			std::cout<<c[j][i];
		}
		std::cout<<endl;
	}
	return 0;
}
