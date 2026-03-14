#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
using namespace std;
string s;
unordered_map <char,int> mp;
int ans;
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>s;
	
	int len=s.length();
	for(int i=0;i<len;i++)
	{
		mp[s[i]]++;
		ans=max(ans,mp[s[i]]);
	}
	
	cout<<ans;
	return 0;
}
