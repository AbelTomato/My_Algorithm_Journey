#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,m;
int l,r;
int flag[1000010],sum[1000010],pri[1000010];
int len;
/*
void chospri(int m)
{
	for(int i=2;i<=m;i++)
	{
		if(flag[i])
		{
			continue;
		}
		else
		{
			pri[++len]=i;
			for(int j=i;j<=n;j+=i)
			{
				flag[j]=1;
			}
			flag[i]=0;
		}
	}
}
*/
int main()
{
	cin>>n>>m;
	flag[0]=flag[1]=1;
	//chospri(m);
	for(int i=2;i<=m;i++)
	{
		if(!flag[i])
		{
			pri[++len]=i;
		}
		for(int j=1;j<=len&&i*pri[j]<=m;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
	for(int i=2;i<=m;i++)
	{
		if(!flag[i])
		{
			sum[i]=sum[i-1]+1;
		}
		else
		{
			sum[i]=sum[i-1];
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>l>>r;
		if(l<1||r>m)
		{
			cout<<"Crossing the line";
		}
		else
		{
			cout<<sum[r]-sum[l-1];
		}
		if(i!=n)
		{
			cout<<endl;
		}
	}
	return 0;
}

