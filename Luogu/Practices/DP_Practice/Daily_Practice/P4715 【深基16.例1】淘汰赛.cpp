#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int maxl,maxr;
int idl,idr;
int a[200];
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=(1<<n);i++)
	{
		cin>>a[i];
		if(a[i]>maxl&&i<=(1<<(n-1)))
		{
			maxl=a[i];
			idl=i;
		}
		else if(a[i]>maxr&&i>(1<<(n-1)))
		{
			maxr=a[i];
			idr=i;
		}
	}
	if(maxl>maxr)
	{
		cout<<idr;
	}
	else
	{
		cout<<idl;
	}
	return 0;
}
