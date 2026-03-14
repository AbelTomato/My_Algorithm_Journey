#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a;
bool flag;
const int mod=1e9+7;
int quickpow(int a,int b,int p)
{
	int res=1%p;
	while(b)
	{
		if(b&1)
		{
			res=res*a%p;
		}
		a=a*a%p;
		b>>=1;
	}
	return res;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	int num=n;
	for(int i=1;i<=n;i++)
	{
		cin>>a;
		if(a==1)
		{
			num--;
		}
	}
	cout<<num;
	return 0;
}
