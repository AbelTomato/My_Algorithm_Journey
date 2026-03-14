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

vector <string> ans;

void dfs(int idx,string s)
{
	if(idx==5)
	{
		ans.push_back(s);
		return;
	}
	
	if(idx==0)
	{
		dfs(idx+1,s+'E');
		dfs(idx+1,s+'e');
	}
	else if(idx==1)
	{
		dfs(idx+1,s+'C');
		dfs(idx+1,s+'c');
	}
	else if(idx==2)
	{
		dfs(idx+1,s+'U');
		dfs(idx+1,s+'u');
	}
	else if(idx==3)
	{
		dfs(idx+1,s+'S');
		dfs(idx+1,s+'s');
	}
	else if(idx==4)
	{
		dfs(idx+1,s+'T');
		dfs(idx+1,s+'t');
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	dfs(0,"");
	sort(ans.begin(),ans.end());
	for(auto s:ans)
		cout<<s<<"\n";
	
	return 0;
}
