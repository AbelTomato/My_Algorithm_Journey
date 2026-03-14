#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define maxn 1000010
using namespace std;
struct str
{
	ll ls,rs;
	ll weight;
}tree[maxn];
int n,m;
int op,u;
void initial(int i,int k)
{
	if(i>=pow(2,n))
	{
		tree[i].weight=1;
		return;
	}
	else
	{
		tree[i].weight=pow(2,k)-1;
		tree[i].ls=i<<1;
		tree[i].rs=(i<<1)+1;
		//std::cout<<tree[i].ls<<" "<<tree[i].rs<<endl;
		initial(i<<1,k-1);
		initial((i<<1)+1,k-1);
	}
}
ll ans;
int main()
{
	std::cin>>n>>m;
	initial(1,n);
	for(int i=1;i<=m;i++)
	{
		std::cin>>op>>u;
		if(op==1)
		{
			if(u!=1)
			{
				if(u%2==0)
				{
					ll fa=u>>1;
					tree[fa].ls=0;
					tree[fa].weight-=tree[u].weight;
				}
				else
				{
					ll fa=(u-1)>>1;
					tree[fa].rs=0;
					tree[fa].weight-=tree[u].weight;
				}
			}
		}
		else
		{
			//std::cout<<tree[u].weight<<endl;
			if(ans==0)
			{
				ans=tree[u].weight;
			}
			else
			{
				ans^=tree[u].weight;
			}
		}
	}
	std::cout<<ans;
	return 0;
}
