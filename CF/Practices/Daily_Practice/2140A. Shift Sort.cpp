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
string s;

void solve()
{
	cin>>n>>s;
	int cnt=0;
	
	for(int i=0;i<n;i++)
	{
		if(s[i]=='0')
		{
			cnt++;
		}
	}
	
	int ans=0;
	for(int i=0;i<cnt;i++)
	{
		if(s[i]=='1')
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
