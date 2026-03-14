#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=5e5+10;
int a[maxn];
bool flag=true;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(i!=1)
		{
			if(a[i]!=a[i-1])
			{
				flag=false;
			}
		}
	}
	
	if(flag)
	{
		if(n/3>=a[1])
		{
			cout<<"YES\n";
			for(int i=1;i<=a[1];i++)
			{
				cout<<1;
			}
			for(int i=a[1]+1;i<=2*a[1];i++)
			{
				cout<<2;
			}
			for(int i=2*a[1]+1;i<=n;i++)
			{
				cout<<3;
			}
		}
		else
		{
			cout<<"NO";
		}
	}
	
	return 0;
}
