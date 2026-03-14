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
const int maxn=110;
int b[maxn];
int time_stamp;
int flag[maxn];

void solve()
{
	cin>>n;
	int cnt=0;
	time_stamp++;
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
		if(flag[b[i]]!=time_stamp)
		{
			flag[b[i]]=time_stamp;
			cnt++;
		}
	}
	
	cout<<cnt<<"\n";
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
