#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int m1=1e8,m2=1e7;
bool flag[m1];
int pri[m2];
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
int main()
{
	std::cin>>n;
	sieve(n);
	std::cout<<cnt;
	return 0;
}
