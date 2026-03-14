#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int t;
int s;
int a[1010];
struct str
{
	int cnt;
	int number;
}num[1000010];
bool cmp(str x,str y)
{
	return x.cnt>y.cnt;
}
int main()
{
	std::cin>>t;
	while(t)
	{
		t--;
		std::cin>>s;
		int maxn=0;
		for(int i=1;i<=s;i++)
		{
			std::cin>>a[i];
			maxn=max(maxn,a[i]);
		}
		if(s%2==1)
		{
			std::cout<<-1<<endl;
		}
		else
		{
			int maxx=0;
			for(int i=1;i<=maxn;i++)
			{
				num[i].number=i;
				num[i].cnt=0;
			}
			for(int i=1;i<=s;i++)
			{
				num[a[i]].cnt++;
			}
			for(int i=1;i<=maxn;i++)
			{
				maxx=max(maxx,num[i].cnt);
			}
			if(s/maxx<2)
			{
				std::cout<<-1<<endl;
				continue;
			}
			else
			{
				sort(num+1,num+maxn+1,cmp);
				std::cout<<maxx<<endl;
				int b;
				for(int i=1;;i++)
				{
					if(2*i<=(s/maxx)&&2*(i+1)>(s/maxx))			//记录最小的子集大小
					{
						b=2*i;
						break;
					}
				}
				while(s)
				{
					if(s-(b+2)>=0)
					{
						std::cout<<b+2<<" ";
						s-=(b+2);
						int sum=0;
						for(int i=1;i<=maxn;i++)
						{
							if(num[i].cnt)
							{
								std::cout<<num[i].number<<" ";
								num[i].cnt--;
								sum++;
								if(sum==b+2)
								{
									break;
								}
							}
						}
						std::cout<<endl;
					}
					else
					{
						while(s-b<0)
						{
							b-=2;
						}
						s-=b;
						std::cout<<b<<" ";
						int sum=0;
						for(int i=1;i<=maxn;i++)
						{
							if(num[i].cnt)
							{
								std::cout<<num[i].number<<" ";
								num[i].cnt--;
								sum++;
								if(sum==b)
								{
									break;
								}
							}
						}
					}
				}
			}
		}
	}
	return 0;
}
