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
bool flag[maxn];

void solve()
{
	cin>>n;
	for(int i=0;i<=100;i++)
	{
		flag[i]=false;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		flag[a[i]]=true;
	}
	
	for(int i=0;i<=100;i++)
	{
		if(!flag[i])
		{
			return void(cout<<i<<"\n");
		}
	}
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
