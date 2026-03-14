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
	vector <int> ans;
	
	for(int i=0;i<n;i++)
	{
		if(s[i]=='0')
		{
			ans.push_back(i+1);
		}
	}
	
	cout<<ans.size()<<"\n";
	for(auto x:ans)
	{
		cout<<x<<" ";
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
