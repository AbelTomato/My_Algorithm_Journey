#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<unordered_set>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,m;
const int maxn=2e5+10;
string s;
int a;

void solve()
{
	unordered_set <int> black;
	cin>>n>>m;
	cin>>s;
	int furdest=0;
	for(int i=1;i<=m;i++)
	{
		cin>>a;
		furdest=max(furdest,a);
		black.insert(a);
	}
	
	int pos=1;
	for(int i=0;i<n;i++)
	{
		if(s[i]=='A')
		{
			pos++;
			black.insert(pos);
		}
		else
		{
			pos++;
			while(black.count(pos))
			{
				pos++;
			}
			black.insert(pos);
			while(black.count(pos))
			{
				pos++;
			}
		}
	}
	
	vector <int> res;
	for(auto x:black)
	{
		res.push_back(x);
	}
	
	sort(res.begin(),res.end());
	cout<<res.size()<<"\n";
	for(auto x:res)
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
