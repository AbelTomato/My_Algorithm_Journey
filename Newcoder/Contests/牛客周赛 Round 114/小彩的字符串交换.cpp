#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n;
string s;
set <string> p_set;

void solve()
{
	cin>>n>>s;
	int cnt_1=0,cnt_2=0,cnt_3=0;
	
	for(int i=0;i<n;i++)
	{
		if(s[i]=='1')
		{
			cnt_1++;
		}
		else if(s[i]=='2')
		{
			cnt_2++;
		}
		else
		{
			cnt_3++;
		}
	}
	
	if((!cnt_1)||(!cnt_2)||(!cnt_3))
	{
		return void(cout<<"-1\n");
	}
	
	for(int i=0;i<n-2;i++)
	{
		string t=s.substr(i,3);
		if(p_set.count(t))
		{
			return void(cout<<"0\n");
		}
	}
	
	cout<<"1\n";
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	p_set.insert("123");
	p_set.insert("132");
	p_set.insert("213");
	p_set.insert("231");
	p_set.insert("312");
	p_set.insert("321");
	
	cin>>t;
	while(t--)
	{
		solve();
	}
	
	return 0;
}
