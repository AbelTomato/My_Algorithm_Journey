#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<unordered_set>
#include<climits>
#include<numeric>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
const ll INF=LLONG_MAX;
int a[maxn];
ll b[maxn];
int cnt[maxn];
int min_pri[maxn],pri[maxn];
int len;

bool cmp(int x,int y)
{
	return b[x]<b[y];
}

void sieve()
{
	for(int i=2;i<=maxn;i++)
	{
		if(!min_pri[i])
		{
			min_pri[i]=i;
			pri[++len]=i;
		}
		
		for(int j=1;j<=len;j++)
		{
			if(pri[j]>min_pri[i]||i*pri[j]>=maxn)
			{
				break;
			}
			
			min_pri[i*pri[j]]=pri[j];
		}
	}
}

void solve()
{
	cin>>n;
	int max_val=0;
	for(int i=1;i<=maxn;i++)
	{
		cnt[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		max_val=max(max_val,a[i]);
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
	}
	
	vector <int> ord(n);
	iota(ord.begin(),ord.end(),1);
	sort(ord.begin(),ord.end(),cmp);
	
	ll ans=b[ord[0]]+b[ord[1]];
	for(int i=1;i<=n;i++)
	{
		int val=a[i];
		while(val>1)
		{
			int p=min_pri[val];
			if(cnt[p])
			{
				ans=0;
			}
			cnt[p]++;
			while(val%p==0)
			{
				val/=p;
			}
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		int val=a[i];
		while(val>1)
		{
			int p=min_pri[val];
			cnt[p]--;
			while(val%p==0)
			{
				val/=p;
			}
		}
		
		val=a[i]+1;
		while(val>1)
		{
			int p=min_pri[val];
			if(cnt[p])
			{
				ans=min(ans,b[i]);
			}
			while(val%p==0)
			{
				val/=p;
			}
		}
		
		val=a[i];
		while(val>1)
		{
			int p=min_pri[val];
			cnt[p]++;
			while(val%p==0)
			{
				val/=p;
			}
		}
	}
	
	int idx=ord[0];
	vector <int> check;
	for(int i=1;i<=n;i++)
	{
		if(i==idx)
		{
			continue;
		}
		
		int val=a[i];
		while(val>1)
		{
			int p=min_pri[val];
			check.push_back(p);
			while(val%p==0)
			{
				val/=p;
			}
		}
	}
	
	for(int x:check)
	{
		int rem=a[idx]%x;
		ll diff=(rem==0) ? 0 : x-rem;
		ans=min(ans,diff*b[idx]);
	}
	
	cout<<ans<<"\n";
	
//	int max_p=0;
//	
//	for(int i=1;i<=n;i++)		//筛出这些数的质因数
//	{
//		int val=a[i];
//		
//		while(val>1)
//		{
//			int p=min_pri[val];
//			max_p=max(max_p,p);
//			if(cnt[p])
//			{
//				return void(cout<<"0\n");
//			}
//			
//			cnt[p]++;
//			while(val%p==0)
//			{
//				val/=p;
//			}
//		}
//	}
//	
//	
//	vector <pair<int,ll>> pairs;
//	for(int i=1;i<=n;i++)
//	{
//		pairs.push_back({a[i],b[i]});
//	}
//	sort(pairs.begin(),pairs.end(),cmp);
//	
//	ll ans=pairs[0].second+pairs[1].second;
//	for(auto [val,cost]:pairs)
//	{
//		int temp_val=val;
//		while(temp_val>1)
//		{
//			int p=min_pri[temp_val];
//			cnt[p]--;
//			while(temp_val%p==0)
//			{
//				temp_val/=p;
//			}
//		}
//		
//		int new_val=val+1;
//		while(new_val>1)
//		{
//			int p=min_pri[new_val];
//			if(cnt[p])
//			{
//				ans=min(ans,cost);
//			}
//			while(new_val%p==0)
//			{
//				new_val/=p;
//			}
//		}
//		
//		temp_val=val;
//		while(temp_val>1)
//		{
//			int p=min_pri[temp_val];
//			cnt[p]++;
//			while(temp_val%p==0)
//			{
//				temp_val/=p;
//			}
//		}
//	}
//
//	int first_a=pairs[1].first;
//	ll min_cost=pairs[0].second;
//	bool check=false;
//	for(auto [val,cost]:pairs)
//	{
//		if(!check)
//		{
//			check=true;
//			continue;
//		}
//		
//		int rem=first_a%val;
//		ll diff=(rem==0) ? 0 : val-rem;
//		ans=min(ans,diff*min_cost);
//	}
//	
//	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	sieve();
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
