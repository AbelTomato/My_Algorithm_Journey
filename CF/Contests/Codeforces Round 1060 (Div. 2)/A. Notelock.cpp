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
int n,k;
string s;
const int maxn=1010;
int cnt[maxn];

void solve()
{
	cin>>n>>k;
	cin>>s;
	cnt[0]=0;
	
	for(int i=0;i<n;i++)
	{
		cnt[i+1]=(s[i]=='1') ? cnt[i]+1 : cnt[i];
	}
	
//	for(int i=1;i<=n;i++)
//	{
//		cout<<cnt[i]<<" ";
//	}
//	cout<<"\n";
	
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(s[i-1]=='1'&&cnt[i-1]-cnt[max(0,i-k)]==0)
		{
			ans++;
		}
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
