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

int n,m;
const int maxn=110;
int a[maxn];
int sum;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum+=a[i];
	}
	
	if(sum<m)
	{
		cout<<"No";
	}
	else
	{
		bool flag=false;
		for(int i=1;i<=n;i++)
		{
			if(a[i]==sum-m)
			{
				flag=true;
				break;
			}
		}
		
		if(flag)
			cout<<"Yes";
		else
			cout<<"No";
	}
	
	return 0;
}
