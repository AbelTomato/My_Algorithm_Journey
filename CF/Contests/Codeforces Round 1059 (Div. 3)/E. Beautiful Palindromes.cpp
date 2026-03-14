#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#include<unordered_set>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n,k;
const int maxn=2e5+10;
int a[maxn];

void solve()
{
	cin>>n>>k;
	vector <unordered_set<int>> flag(k+1);
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	
	int now_l=n;
	while(now_l>=1)
	{
		bool check=true;
		for(int i=now_l;i<=n;i++)
		{
			if(a[i]!=a[n+now_l-i])
			{
				check=false;
				break;
			}
		}
		
		if(!check)
		{
			break;
		}
		
		for(int i=1;i<=k&&now_l-i>=1;i++)
		{
			flag[i].insert(a[now_l-i]);
		}
		
		now_l--;
	}
	
	int pre=a[n],ppre=(n>=2) ? a[n-1] : 0;
	for(int i=1;i<=k;i++)
	{
		bool found=false;
		for(int j=1;j<=n;j++)
		{
			if(!flag[i].count(j)&&j!=pre&&j!=ppre)
			{
				cout<<j<<" ";
				ppre=pre;
				pre=j;
				found=true;
				break;
			}
		}
		
		if(!found)
		{
			cout<<"1 ";
			ppre=pre;
			pre=1;
		}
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
