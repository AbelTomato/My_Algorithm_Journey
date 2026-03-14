#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<bit>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int a,b;

bool cmp(int x,int y)
{
	return x>y;
}

void solve()
{
	cin>>a>>b;
	
	if(a==b)
	{
		return void(cout<<"0\n");
	}
	
	int len1=0,len2=0;
	int temp_a=a,temp_b=b;
	
	while(temp_a)
	{
		len1++;
		temp_a>>=1;
	}
	while(temp_b)
	{
		len2++;
		temp_b>>=1;
	}
	
	if(len2>len1)
	{
		return void(cout<<"-1\n");
	}
	
	vector <int> ans;
	int c=a^b;
	
	if(c<=a)
	{
		ans.push_back(c);
	}
	else
	{
		int d=1<<(len1-1);
		int e=c^d;
		
		ans.push_back(e);
		ans.push_back(d);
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
