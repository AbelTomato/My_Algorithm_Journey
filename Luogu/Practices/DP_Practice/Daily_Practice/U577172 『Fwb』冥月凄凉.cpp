#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
double w;
const int maxn=1e6+10;
const int INF=1e9;
struct str
{
	double a,v,k;
	double price;
	int profit;
}shop[maxn];
double sum[maxn];
pair <int,int> minn[maxn];
pair <int,int> sec_minn[maxn];
pair <int,int> thr_minn[maxn];
double ans=-INF;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>w;
	
	for(int i=1;i<=n;i++)
	{
		cin>>shop[i].a;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>shop[i].v;
		
		if(shop[i].a!=0)
		{
			shop[i].price=shop[i].v/shop[i].a;			//记录当前摊位的平均价格
		}
		else
		{
			shop[i].price=INF;
		}
		
		if(shop[i].price<w)
		{
			sum[i]=sum[i-1]+shop[i].a*w-shop[i].v;		//记录在前i个摊位所能获得的最大利益
		}
		else
		{
			sum[i]=sum[i-1];
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>shop[i].k;
	}
	
	if(n==1)		//若只有一个摊位，由于最多只能做一次交易，则赚0元
	{
		cout<<0;
		return 0;
	}
	
	minn[n].first=shop[n].k;
	minn[n].second=n;
	sec_minn[n].first=INF;
	sec_minn[n].second=114514;
	thr_minn[n].first=INF;
	thr_minn[n].second=114514;
	for(int i=n-1;i>=1;i--)
	{
		if(shop[i].k<=minn[i+1].first)
		{
			thr_minn[i]=sec_minn[i+1];
			sec_minn[i]=minn[i+1];
			minn[i].first=shop[i].k;			//记录区间[i,n]中k的最小值及其下标
			minn[i].second=i;
		}
		else if(shop[i].k<sec_minn[i+1].first)
		{
			thr_minn[i]=sec_minn[i+1];
			sec_minn[i].first=shop[i].k;
			sec_minn[i].second=i;
			minn[i]=minn[i+1];
		}
		else if(shop[i].k<thr_minn[i+1].first)
		{
			thr_minn[i].first=shop[i].k;
			thr_minn[i].second=i;
			minn[i]=minn[i+1];
			sec_minn[i]=sec_minn[i+1];
		}
		else
		{
			minn[i]=minn[i+1];
			sec_minn[i]=sec_minn[i+1];
			thr_minn[i]=thr_minn[i+1];
		}
	}
	
	for(int i=1;i<n;i++)
	{
		int mink;
		if(minn[i].second!=n)
		{
			mink=minn[i].first;
		}
		else if(sec_minn[i].second!=i)
		{
			mink=sec_minn[i].first;
		}
		else
		{
			mink=thr_minn[i].first;
		}
		
		if(i>=n-1)
		{
			ans=max(ans,sum[i]);
		}
		else
		{
			ans=max(ans,max(sum[i-1]+w*shop[i].a-mink,sum[i]));
		}
//		cout<<ans<<endl;
	}
//	cout<<endl;
//	for(int i=1;i<=n;i++)
//	{
//		cout<<minn[i].first<<" "<<sec_minn[i].first<<" "<<thr_minn[i].first<<endl;
//	}
//	cout<<endl;
//	for(int i=1;i<=n;i++)
//	{
//		cout<<sum[i]<<endl;
//	}
	cout<<ans;
	return 0;
}
