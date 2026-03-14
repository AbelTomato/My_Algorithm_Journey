#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
ll n,k;
const int maxx=30;
int cnt[maxx];

ll quick_pow(ll a,ll b)
{
	if(b==-1)
		return 1;
	
	ll res=1;
	while(b)
	{
		if(b&1)
			res=res*a;
		a*=a;
		b>>=1;
	}
	return res;
}

int binary(int left,int right,ll limit)
{
	int mid,ans;
	
	while(left<=right)
	{
		mid=((left+right)>>1);
		
		if(quick_pow(3,mid)<=limit)
		{
			ans=mid;
			left=mid+1;
		}
		else
		{
			right=mid-1;
		}
	}
	
	return ans;
}

void solve()
{
	cin>>n>>k;
	for(int i=0;i<=25;i++)
	{
		cnt[i]=0;
	}
	
	int deal=0;
	while(n)
	{
		int x=binary(0,25,n);
		n-=quick_pow(3,x);
		deal++;
		if(deal>k)
		{
			return void(cout<<"-1\n");
		}
		
		cnt[x]++;
	}
	
	for(int i=25;i>=1;i--)
	{
		if(cnt[i])
		{
			int num=cnt[i];
			int res=k-deal;
			int can=res/2;
			
			if(can>num)
			{
				cnt[i]=0;
				cnt[i-1]+=3*num;
				deal+=2*num;
			}
			else
			{
				cnt[i]-=can;
				cnt[i-1]+=3*can;
				deal+=2*can;
			}
		}
	}
	
	ll ans=0;
	for(int i=0;i<=25;i++)
	{
		ans+=cnt[i]*(quick_pow(3,i+1)+i*quick_pow(3,i-1));
	}
	
	cout<<ans<<"\n";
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
