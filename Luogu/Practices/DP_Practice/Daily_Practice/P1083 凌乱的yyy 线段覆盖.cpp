#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
struct str
{
	int l,r;
	int len;
}comp[1000010];
int flag[1000010];
int ans;
bool cmp(str x,str y)
{
	return x.r<y.r;
}
//bool cmp(str x,str y)
//{
//	return x.l<y.l;
//}
//void dfs(int pos,int num,int i,int prer)
//{
//	if(pos>=bound||i>=n)
//	{
//		//std::cout<<pos<<" "<<i<<endl;
//		ans=max(ans,num);
//		return;
//	}
//	else
//	{
//		for(int j=i+1;j<=n;j++)
//		{
//			if(comp[j].l>=prer)
//			{
//				int r=comp[j].r;
//				dfs(r,num+1,j,r);
//			}
//		}
//	}
//}
int main()
{
	std::cin>>n;
	for(int i=1;i<=n;i++)
	{
		std::cin>>comp[i].l>>comp[i].r;
	}
	sort(comp+1,comp+n+1,cmp);
	int prer=-1;
	for(int i=1;i<=n;i++)
	{
		if(comp[i].l>=prer)
		{
			ans++;
			prer=comp[i].r;
		}
	}
	std::cout<<ans;
//	sort(comp+1,comp+n+1,cmp);
//	dfs(0,0,0,0);
//	std::cout<<ans;
	return 0;
}
