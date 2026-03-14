#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,x;
char c[11];
int sum;
int main()
{
	cin>>n>>x;
	sum=0;
	int i,j;
	int t,a;
	for(i=1;i<=n;i++)
	{
		t=i;
		for(j=1;;j++)
		{
			if(t!=0)
			{
				a=t%10;
				if(a==x)
				{
					sum++;
				}
				t/=10;
			}
			else
			{
				break;
			}
		}
	}
	cout<<sum;
	return 0;
}

