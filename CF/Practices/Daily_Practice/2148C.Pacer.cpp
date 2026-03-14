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
const int maxn=2e5+10;
int a[maxn],b[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		a[0]=b[0]=0;
		
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			int len=a[i]-a[i-1];
			if(b[i]==b[i-1])
			{
				if(len%2==0)
				{
					ans+=len;
				}
				else
				{
					ans+=len-1;
				}
			}
			else
			{
				if(len%2==0)
				{
					ans+=len-1;
				}
				else
				{
					ans+=len;
				}
			}
		}
		
		ans+=m-a[n];
		
		cout<<ans<<"\n";
	}
	
	return 0;
}
