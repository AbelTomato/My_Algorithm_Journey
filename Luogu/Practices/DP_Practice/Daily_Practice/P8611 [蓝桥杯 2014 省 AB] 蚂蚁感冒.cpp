#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
const int maxn=60;
struct str
{
	int pos;
	int diec;
	bool is_ill;
	bool is_out;
}ant[maxn];
bool cmp(str x,str y)
{
	return x.pos<y.pos;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int a;
		cin>>a;
		if(i==1)
		{
			ant[i].is_ill=1;
		}
		if(a>0)
		{
			ant[i].pos=a;
			ant[i].diec=1;
		}
		else
		{
			ant[i].pos=-a;
			ant[i].diec=-1;
		}
	}
	sort(ant+1,ant+n+1,cmp);
	int num=0;
	while(num<n)
	{
		for(int i=1;i<=n;i++)
		{
			if(!ant[i].is_out)
			{
				ant[i].pos+=ant[i].diec;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(ant[i].pos<=0||ant[i].pos>=100)
			{
				ant[i].is_out=1;
				num++;
			}
		}
		for(int i=1;i<n;i++)
		{
			if(!ant[i].is_out&&!ant[i].is_out)
			{
				if(ant[i].pos==ant[i+1].pos)
				{
					if(ant[i].is_ill||ant[i+1].is_ill)
					{
						ant[i].is_ill=ant[i+1].is_ill=1;
					}
					ant[i].diec=-ant[i].diec;
					ant[i+1].diec=-ant[i+1].diec;
				}
			}
		}
	}
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(ant[i].is_ill)
		{
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
