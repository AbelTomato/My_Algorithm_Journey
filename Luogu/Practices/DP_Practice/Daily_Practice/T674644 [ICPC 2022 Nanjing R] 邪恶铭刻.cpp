#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
const int maxn=1e6+10;
int a[maxn];
int cnt1[maxn],cnt2[maxn];

int gcd(int x,int y)
{
	while(1)
	{
		int mod=x%y;
		if(mod==0)
		{
			return y;
		}
		
		x=y;
		y=mod;
	}
}

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cnt1[i]=cnt2[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]==1)
		{
			cnt1[i]=cnt1[i-1]+1;
			cnt2[i]=cnt2[i-1];
		}
		else if(a[i]==-1)
		{
			cnt1[i]=cnt1[i-1];
			cnt2[i]=cnt2[i-1]+1;
		}
		else
		{
			cnt1[i]=cnt1[i-1];
			cnt2[i]=cnt2[i-1];
		}
	}
	
	int total=1,num=1;
	
	for(int i=1;i<=n;i++)
	{
		if(a[i]==1)
		{
			total++;
			num++;
		}
		else if(a[i]==-1)
		{
			if(num==1)
			{
				return void(cout<<"-1\n");
			}
			
			num--;
		}
		else
		{
			if(num+cnt1[n]-cnt1[i-1]>cnt2[n]-cnt2[i-1])
			{
				num--;
			}
			else
			{
				total++;
				num++;
			}
		}
	}
	
	int g=gcd(total,num);
	total/=g;
	num/=g;
	
	cout<<total<<" "<<num<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
