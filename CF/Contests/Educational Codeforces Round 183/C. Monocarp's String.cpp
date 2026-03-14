#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
string s;

void solve()
{
	cin>>n;
	cin>>s;
	int cnta=0,cntb=0;
	
	for(int i=0;i<n;i++)
	{
		if(s[i]=='a')
		{
			cnta++;
		}
		else
		{
			cntb++;
		}
	}
	
	if(cnta==cntb)
	{
		return void(cout<<"0\n");
	}
	
	int diff1=cnta-cntb;
	unordered_map <int,int> mp;
	mp[0]=0;
	int diff2=0;
	int ans=n;
	
	for(int i=1;i<=n;i++)
	{
		if(s[i-1]=='a')
		{
			diff2++;
		}
		else
		{
			diff2--;
		}
		
		int tar=diff2-diff1;
		if(mp.find(tar)!=mp.end())
		{
			ans=min(ans,i-mp[tar]);
		}
		
		mp[diff2]=i;
	}
	
	if(ans==n)
	{
		cout<<"-1\n";
	}
	else
	{
		cout<<ans<<"\n";
	}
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
