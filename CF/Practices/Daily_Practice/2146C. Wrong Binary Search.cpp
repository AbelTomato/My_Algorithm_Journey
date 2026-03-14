#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<numeric>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n;
string s;

void solve()
{
	cin>>n>>s;
	s='*'+s;
	int cnt=0;
	vector <int> ans(n+1);
	iota(ans.begin(),ans.end(),0);
	
	for(int i=1;i<=n;i++)
	{
		if(s[i]=='0')
		{
			cnt++;
		}
		else
		{
			if(cnt==1)
			{
				return void(cout<<"NO\n");
			}
			cnt=0;
		}
	}
	
	if(cnt==1)
	{
		return void(cout<<"NO\n");
	}
	
	for(int i=1;i<=n;i++)
	{
		if(s[i]=='0')
		{
			if(i<n)
			{
				if(s[i+1]=='0')
				{
					swap(ans[i],ans[i+1]);
				}
			}
		}
	}
	
	cout<<"YES\n";
	for(int i=1;i<=n;i++)
	{
		cout<<ans[i]<<" ";
	}
	cout<<"\n";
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
