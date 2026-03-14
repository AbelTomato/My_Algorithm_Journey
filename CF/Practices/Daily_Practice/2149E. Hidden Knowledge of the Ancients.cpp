#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<map>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,k,l,r;
const int maxn=2e5+10;
int a[maxn];

ll count(int num,int len)
{
	ll res=0;
	int left=1;
	int cnt=0;
	map <int,int> mp;
	
	for(int right=1;right<=n;right++)
	{
		if(!mp[a[right]])
			cnt++;
		mp[a[right]]++;
		
		while(cnt>num||right-left+1>len)
		{
			mp[a[left]]--;
			if(!mp[a[left]])
				cnt--;
			left++;
		}
		
		res+=right-left+1;
	}
	
	return res;
}

void solve()
{
	cin>>n>>k>>l>>r;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	ll ans=count(k,r)-count(k,l-1)-count(k-1,r)+count(k-1,l-1);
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
