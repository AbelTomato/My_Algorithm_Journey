#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<climits>
#define ll long long
#define ull unsigned long long
#define debug(x) cout<<#x<<"="<<x<<"\n";
#define vdebug(a) cout<<#a<<"="; for(auto x:a) cout<<x<<" "; cout<<"\n";
using namespace std;

int t;
int n,x;
string s;

void solve()
{
	cin>>n>>x;
	cin>>s;
	
	if(x==1||x==n)
		return void(cout<<"1\n");
	
	int left_wall=0,right_wall=0;
	for(int i=x-2;i>=0;i--)
	{
		if(s[i]=='#')
		{
			left_wall=i+1;
			break;
		}
	}
	for(int i=x;i<n;i++)
	{
		if(s[i]=='#')
		{
			right_wall=i+1;
			break;
		}
	}
	
	if(!left_wall&&!right_wall)
		return void(cout<<"1\n");
	
	int val1=(left_wall==0) ? INT_MIN : min(left_wall+1,n-x+1);
	int val2=(right_wall==0) ? INT_MIN : min(n-right_wall+2,x);
	
	cout<<max(val1,val2)<<"\n";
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
