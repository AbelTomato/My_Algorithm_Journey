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
string s;
int cnt1[30],cnt2[30],cnt3[30];

void solve()
{
	cin>>s;
	int len=s.length();
	for(int i=1;i<=26;i++)
		cnt1[i]=cnt2[i]=cnt3[i]=0;
	
	for(int i=0;i<len;i++)
		cnt1[s[i]-'a'+1]++;
	for(int i=1;i<=26;i++)
	{
		if(!cnt1[i])
			return void(cout<<"No\n1 2\n");
	}
	
	for(int i=0;i<len-1;i++)
		cnt2[s[i]-'a'+1]++;
	bool flag=true;
	for(int i=1;i<=26;i++)
	{
		if(!cnt2[i])
		{
			flag=false;
			break;
		}
	}
	
	if(flag)
		return void(cout<<"Yes\n");
	
	for(int i=1;i<len;i++)
		cnt3[s[i]-'a'+1]++;
	for(int i=1;i<=26;i++)
	{
		if(!cnt3[i])
			return void(cout<<"No\n2\n");
	}
	
	cout<<"Yes\n";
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
