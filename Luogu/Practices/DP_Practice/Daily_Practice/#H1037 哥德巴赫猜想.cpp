#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int flag[1000010],pri[1000010];
int cnt;
void sieve(int n)
{
	flag[0]=1;
	flag[1]=1;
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
	sieve(1000000);
	while(1)
	{
		std::cin>>n;
		if(n==0)
		{
			break;
		}
		bool mark=false;
		for(int i=3;i<=n/2;i++)
		{
			if((!flag[i])&&(!flag[n-i]))
			{
				std::cout<<n<<" = "<<i<<" + "<<n-i<<endl;
				mark=true;
				break;
			}
		}
		if(!mark)
		{
			std::cout<<"Goldbach's conjecture is wrong"<<endl;
		}
	}
	return 0;
}
