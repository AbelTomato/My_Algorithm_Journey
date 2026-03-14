#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int l,r;
const int maxn=1000010;
int flag[maxn],pri[maxn],sum[maxn];
int len;
void sieve(int n)
{
	flag[0]=flag[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(!flag[i])
		{
			pri[++len]=i;
		}
		for(int j=1;i*pri[j]<=n&&j<=i;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
}
int ans;
int main()
{
	cin>>l>>r;
	sieve(round(sqrt(r)));
	for(int i=max(l,2);i<=r;i++)
	{
		bool flag=true;
		for(int j=1;j<=len;j++)
		{
			if(i%pri[j]==0&&i!=pri[j])
			{
				flag=false;
				break;
			}
		}
		if(flag)
		{
			ans++;
		}
	}
	cout<<ans;
	return 0;
}

