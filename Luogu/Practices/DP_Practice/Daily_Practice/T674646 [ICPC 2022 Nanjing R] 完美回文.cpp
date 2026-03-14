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
string s;
int cnt[30];

void solve()
{
	cin>>s;
	int len=s.length();
	for(int i=0;i<26;i++)
	{
		cnt[i]=0;
	}
	
	for(int i=0;i<len;i++)
	{
		cnt[s[i]-'a']++;
	}
	
	int max_occ=0;
	for(int i=0;i<26;i++)
	{
		max_occ=max(max_occ,cnt[i]);
	}
	
	cout<<len-max_occ<<"\n";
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
