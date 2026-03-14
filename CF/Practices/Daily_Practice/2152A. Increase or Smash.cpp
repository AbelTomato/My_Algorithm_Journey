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
int a[maxn];
int flag[maxn];
int time_stamp;

void solve()
{
	cin>>n;
	time_stamp++;
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(flag[a[i]]!=time_stamp)
		{
			cnt++;
			flag[a[i]]=time_stamp;
		}
	}
	
	cout<<2*cnt-1<<"\n";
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
