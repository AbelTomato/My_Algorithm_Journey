#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int a[100001],b[100001];
int cnt;
bool flag;
string m;
int main()
{
	std::cin>>n>>m;
	int len=m.length();
	for(int i=len-1;i>=0;i--)
	{
		if(m[i]>='A'&&m[i]<='Z')
		{
			a[100000+i-len+1]=(int)(m[i]-'A'+10);
		}
		else
		{
			a[100000+i-len+1]=(int)(m[i]-'0');
		}
	}
	cnt=len;
	for(int i=100000;i>=100000-cnt+1;i--)
	{
		b[200000-i-cnt+1]=a[i];
	}
	for(int i=1;i<=30;i++)
	{
		for(int j=100000;j>=100000-cnt+1;j--)
		{
			a[j]+=b[j];
			if(a[j]>=n)
			{
				a[j-1]++;
				a[j]-=n;
				if(j==100000-cnt+1)
				{
					cnt++;
				}
			}
		}
		for(int j=100000;j>=100000-cnt+1;j--)
		{
			b[200000-j-cnt+1]=a[j];
		}
		bool mark=true;
		for(int j=100000;j>=100000-cnt+1;j--)
		{
			if(a[j]!=b[j])
			{
				mark=false;
				break;
			}
		}
		if(mark)
		{
			flag=true;
			std::cout<<"STEP="<<i;
			break;
		}
	}
	if(!flag)
	{
		std::cout<<"Impossible!";
	}
	return 0;
}
