#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,k;
map <ll,int> mp;
ll p[1010];
int q;
int i,j;
int main()
{
	std::cin>>n>>k;
	for(int i=1;i<=k+1;i++)
	{
		std::cin>>p[i];
	}
	std::cin>>q;
	while(q)
	{
		q--;
		std::cin>>i>>j;
		if(i>j)
		{
			swap(i,j);
		}
		if(i==j)
		{
			std::cout<<1<<endl;
		}
		else
		{
			int st1,st2=0;
			for(int l=1;l<=k;l++)
			{
				if(i>=p[l]&&i<p[l+1]&&j>=p[l]&&j<p[l+1])
				{
					st1=l;
					st2=l;
					break;
				}
				else if(i>=p[l]&&i<p[l+1]&&j>=p[l+1])
				{
					st1=l;
					break;
				}
			}
			if(st2==0)
			{
				for(int l=st1+1;l<=k;l++)
				{
					if(j>=p[l]&&j<p[l+1])
					{
						st2=l;
						break;
					}
				}
			}
			if(st1==st2)
			{
				std::cout<<2<<endl;
			}
			else
			{
				int num=st2-st1-1;
				if(i==p[st1])
				{
					num++;
				}
				if(j==p[st2+1]-1)
				{
					num++;
				}
				std::cout<<2+num<<endl;
			}
		}
	}
	return 0;
}
