#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,k;
int a[21];
bool flag[21];
int ans;
bool isPrime(int p)
{
	if(p==1)
	{
		return false;
	}
	for(int i=2;i<=sqrt(p);i++)
	{
		if(p%i==0)
		{
			return false;
		}
	}
	return true;
}
void choose(int cnt,int sum,int nowloc)
{
	if(cnt==k)
	{
		if(isPrime(sum))
		{
			ans++;
		}
		return;
	}
	for(int i=nowloc;i<=n-k+cnt+1;i++)		//此时已选cnt个数，选完这次后还有k-cnt-1个数，则i最多应到n-(k-cnt-1)=n-k+cnt+1处 
	{
		if(!flag[i])
		{ 
			flag[i]=1;
			cnt++;
			sum+=a[i];
			choose(cnt,sum,i+1);
			cnt--;
			sum-=a[i];
			flag[i]=0;
		}
	}
	return;
}
int main()
{
	cin>>n>>k;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	choose(0,0,1);
	cout<<ans;
	return 0;
}

