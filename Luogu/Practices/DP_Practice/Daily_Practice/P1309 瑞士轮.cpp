#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,r,q;
struct str
{
	int score;
	int strength;
	int number;
}p[200010];
bool cmp(str x,str y)
{
	if(x.score!=y.score)
	{
		return x.score>y.score;
	}
	else
	{
		return x.number<y.number;
	}
}
int main()
{
	std::cin>>n>>r>>q;
	for(int i=1;i<=2*n;i++)
	{
		scanf("%d",&p[i].score);
		p[i].number=i;
	}
	for(int i=1;i<=2*n;i++)
	{
		scanf("%d",&p[i].strength);
	}
	for(int i=1;i<=r;i++)
	{
		stable_sort(p+1,p+2*n+1,cmp);
		for(int j=1;j<=n;j++)
		{
			int s1=p[2*j-1].strength,s2=p[2*j].strength;
			if(s1>s2)
			{
				p[2*j-1].score++;
			}
			else
			{
				p[2*j].score++;
			}
		}
	}
	stable_sort(p+1,p+2*n+1,cmp);
	std::cout<<p[q].number;
	return 0;
}
