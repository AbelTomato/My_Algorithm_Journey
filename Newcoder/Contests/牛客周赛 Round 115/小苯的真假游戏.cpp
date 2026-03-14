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
int n;
string s;

void solve()
{
	cin>>n>>s;
	
	if(n==1&&s[0]=='0')
		return void(cout<<"0\n");
	
	int ans=0;
	for(int start=0;start<=1;start++)
	{
		int now=start;
		for(int i=0;i<n;i++)
		{
			if(now==1)
				now=s[i]-'0';
			else
				now=((s[i]-'0')^1);
		}
		
		if(now==start)
			ans++;
	}
	
	cout<<ans<<"\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
