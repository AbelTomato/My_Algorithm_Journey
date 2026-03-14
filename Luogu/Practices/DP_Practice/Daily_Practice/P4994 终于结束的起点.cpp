#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int M;
int fib1,fib2,now;
int main()
{
	/*	大致思路：
	设fib(n-1) = pM+q  fib(n) = kM+l
	则fib(n+1) = fib(n-1) + fib(n) = (p+k)M + (q+l)
	由题，fib(n+1) mod M = 1   fib(n) mod M = 0
	先证引理：
	对于a = pm+q   b = km+l
	则a+b = (p+k)m + (q+l)
	即a mod m = q
	b mod m = l
	(a+b) mod m = (q+l) mod m
	综上，对于fib(n+1) = (p+k)M + (q+l)
	fib(n+1) mod M = (q+l) mod M = 1
	又l = 0,则q mod M = 1
	∵q < M
	∴q = 1
	∴fib(n-1) = pM+1   fib(n) = kM
	*/ 
	cin>>M;
	fib1=0;
	fib2=1;
	for(int i=2;;i++)
	{
		now=(fib1+fib2)%M;
		if(fib2%M==1&&now%M==0)
		{
			cout<<i;
			break;
		}
		fib1=fib2%M;
		fib2=now%M;
	}
	return 0;
}

