#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=2e5+10;
int a[maxn];
int b[maxn];
int cnt[maxn];
int min_pri[maxn],pri[maxn];
int len;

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
			if(pri[j]>min_pri[i]||i*pri[j]>maxn)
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
	bool is_even_exist=false;
	for(int i=1;i<=maxn;i++)
	{
		cnt[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]%2==0)
		{
			is_even_exist=true;
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
	}
	
	for(int i=1;i<=n;i++)
	{
		int val=a[i];
		
		while(val>1)
		{
			int p=min_pri[val];
			if(cnt[p])
			{
				return void(cout<<"0\n");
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
				return void(cout<<"1\n");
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
	
	if(is_even_exist)
	{
		cout<<"1\n";
	}
	else
	{
		cout<<"2\n";
	}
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
