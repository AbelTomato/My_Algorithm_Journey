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
int p[maxn];

void solve()
{
	cin>>n;
	int idx;
	int maxp=-1;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i];
		if(p[i]>maxp)
		{
			maxp=p[i];
			idx=i;
		}
	}
	
	int l=idx,r=idx;
	int now_val=maxp;
	while(1)
	{
		if(l==1&&r==n)
		{
			return void(cout<<"YES\n");
		}
		
		if(l-1>=1&&p[l-1]==now_val-1)
		{
			now_val=p[l-1];
			l--;
		}
		else if(r+1<=n&&p[r+1]==now_val-1)
		{
			now_val=p[r+1];
			r++;
		}
		else
		{
			return void(cout<<"NO\n");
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
