#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
ull a[50];
const int m1=1e9,m2=1e7,m3=1e6;
vector <int> mem;
int cnt,len;
bool flag[m1];
vector <int> pri;
void sieve(int n)
{
	flag[0]=flag[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(!flag[i])
		{
			pri.push_back(i);
			len++;
		}
		for(int j=0;j<i&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
}
void break_down(int x)
{
	while(x>1)
	{
		for(int i=0;i<len;i++)
		{
			if(x%pri[i]==0)
			{
				mem.push_back(pri[i]);
				cnt++;
				x/=pri[i];
				break;
			}
		}
	}
}
int main()
{
	std::cin>>n;
	a[1]=a[2]=1;
	for(int i=3;i<=n;i++)
	{
		a[i]=a[i-2]+a[i-1];
	}
	a[n]=(a[n])%((int)pow(2,31));
	std::cout<<a[n]<<endl;
	sieve(a[n]);
	break_down(a[n]);
	std::cout<<a[n]<<"=";
	for(int i=0;i<cnt;i++)
	{
		std::cout<<mem[i];
		if(i!=cnt-1)
		{
			std::cout<<"*";
		}
	}
	return 0;
}
