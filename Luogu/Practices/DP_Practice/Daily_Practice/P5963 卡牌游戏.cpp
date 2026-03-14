#include<iostream>
#include<algorithm>
#include<string>
#include<iomanip>
#include<cmath>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;
//struct str1
//{
//	int a,b;
//	bool flag;
//}card[600010];
//struct str
//{
//	int a,b;
//	int number;
//	int sum;
//}co[600010];
//int maxn[600010],minn[600010];
//ll ans;
//int n;
//bool cmp1(str x,str y)
//{
//	return x.b>y.b;
//}
//bool cmp2(str x,str y)
//{
//	return x.a<y.a;
//}
ll ans;
int n;
int main()
{
	std::cin>>n;
	vector<ll> sum;
	ll s=0;
	for(int i=1;i<=n;i++)
	{
		int a,b;
		std::cin>>a>>b;
		int maxnn=max(a,b);
		int minnn=min(a,b);
		s+=minnn;
		sum.push_back(maxnn+minnn);
	}
	sort(sum.begin(),sum.end(),greater<ll>());
	for(int i=0;i<(n+1)/2;i++)
	{
		ans+=sum[i];
	}
	std::cout<<s-ans;
//	for(int i=1;i<=n;i++)
//	{
//		int a,b;
//		std::cin>>a>>b;
//		card[i].a=min(a,b);
//		card[i].b=max(a,b);
//		card[i].flag=false;
//		co[i].a=card[i].a;
//		co[i].b=card[i].b;
//		co[i].number=i;
//	}
//	sort(co+1,co+n+1,cmp1);
//	for(int i=1;i<=n;i++)
//	{
//		maxn[i]=co[i].number;
//	}
//	sort(co+1,co+n+1,cmp2);
//	for(int i=1;i<=n;i++)
//	{
//		minn[i]=co[i].number;
//	}
//	int j=1,k=1;
//	for(int i=1;i<=n/2;i++)
//	{
//		while(j<=n&&card[maxn[j]].flag)
//		{
//			j++;
//		}
//		while(k<=n&&card[minn[k]].flag)
//		{
//			k++;
//		}
//		if(j>n||k>n)
//		{
//			break;
//		}
//		if(maxn[j]!=minn[k])
//		{
//			ans-=card[maxn[j]].b;
//			ans+=card[minn[k]].a;
//			card[maxn[j]].flag=true;
//			card[minn[k]].flag=true;
//			j++;
//			k++;
//		}
//		else
//		{
//			int p=j+1;
//			int q=k+1;
//			while(p<=n&&card[maxn[p]].flag)
//			{
//				p++;
//			}
//			while(q<=n&&card[minn[q]].flag)
//			{
//				q++;
//			}
//			if(-card[maxn[j]].b+card[minn[q]].a<=card[maxn[j]].a-card[maxn[p]].b)
//			{
//				ans-=card[maxn[j]].b;
//				ans+=card[minn[q]].a;
//				std::cout<<ans<<endl;
//				card[maxn[j]].flag=true;
//				card[minn[q]].flag=true;
//				j++;
//				k++;
//				while(k<=n&&card[minn[k]].flag)
//				{
//					k++;
//				}
//			}
//			else
//			{
//				ans+=card[maxn[j]].a;
//				ans-=card[maxn[p]].b;
//				std::cout<<ans<<endl;
//				card[maxn[j]].flag=true;
//				card[maxn[p]].flag=true;
//				j++;
//				k++;
//				while(k<=n&&card[minn[k]].flag)
//				{
//					k++;
//				}
//			}
//		}
//	}
//	std::cout<<ans;
	return 0;
}
