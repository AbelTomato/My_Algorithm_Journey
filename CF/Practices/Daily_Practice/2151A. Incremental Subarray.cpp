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
int n,m;
const int maxn=210;
int a[maxn];

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>a[i];
	}
	
	bool flag=false;
	int maxa=-1;
	for(int i=1;i<=m;i++)
	{
		if(i<m)
		{
			if(a[i]>=a[i+1])
			{
				flag=true;
				break;
			}
		}
		maxa=max(maxa,a[i]);
	}
	
	if(flag)
	{
		cout<<"1\n";
	}
	else
	{
		cout<<n-maxa+1<<"\n";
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
