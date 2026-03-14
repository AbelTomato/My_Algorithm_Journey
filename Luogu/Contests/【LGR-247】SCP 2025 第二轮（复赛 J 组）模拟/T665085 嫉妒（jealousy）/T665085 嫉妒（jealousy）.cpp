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

int n,y,s,t;
set <int> time_set;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	freopen("jealousy2.ans","r",stdin);
//	freopen("jealousy2.out","w",stdout);
	
	cin>>n>>y>>s>>t;
	int max_val=n*s;
	
	for(int j=0;y+j*t<=max_val;j++)
	{
		time_set.insert(y+j*t);
	}
	
	bool flag=false;
	for(int i=1;i<=n;i++)
	{
		int start_time=(i-1)*s;
		int end_time=i*s;
		
		if((!time_set.count(start_time))&&(!time_set.count(end_time)))
		{
			flag=true;
			break;
		}
	}
	
	if(flag)
	{
		cout<<"Yes";
	}
	else
	{
		cout<<"No";
	}
	
	return 0;
}
