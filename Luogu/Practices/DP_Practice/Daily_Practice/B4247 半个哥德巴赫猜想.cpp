#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int flag[10010],pri[10010];
int cnt;
void sieve(int n)
{
	flag[0]=flag[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(!flag[i])
		{
			pri[++cnt]=i;
		}
		for(int j=1;j<=i&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
}
int ans,diff=10010;
int main()
{
	std::cin>>n;
	sieve(n);
	for(int i=4;i<n;i++)
	{
		bool mark=false;
		if((int)sqrt(i)==sqrt(i))
		{
			mark=true;
		}
		else
		{
			int end=sqrt(i/2)+1;
			for(int j=2;j<=end;j++)
			{
				if(i%(j*j)==0)
				{
					mark=true;
					break;
				}
			}
		}
		if(mark&&(!flag[n-i]))
		{
			ans++;
			if(abs(i-(n-i))<diff)
			{
				diff=abs(i-(n-i));
			}
		}
	}
	std::cout<<ans<<endl<<diff;
	return 0;
}
