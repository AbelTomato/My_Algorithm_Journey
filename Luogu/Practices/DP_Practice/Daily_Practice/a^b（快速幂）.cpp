#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
ll a,b,p;
ll quickpow(ll a,ll b,ll p)		//里面的变量定义为int会WA超范围，原因未知 
{
	ll res=1%p;		//先对q进行求余，避免q为1的情况答案错误 
	while(b)
	{
		if(b&1)
		{
			res=res*a%p;		//引理：(a*b) mod p = ((a mod p) * (b mod p)) mod p
		}
		a=a*a%p;		//a的1次方-2次方-4次方...2^k-1次方 
		b>>=1;
	}
	return res;
}
int main()
{
	cin>>a>>b>>p;
	cout<<a<<"^"<<b<<" mod "<<p<<"="<<quickpow(a,b,p);
	//cout<<quickpow(a,b,q)%q;
	return 0;
}

