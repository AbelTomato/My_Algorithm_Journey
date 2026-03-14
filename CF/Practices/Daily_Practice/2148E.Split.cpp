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
int n,k;
const int maxn=2e5+10;
int a[maxn];
int cnt[maxn];
int rec[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>k;
		for(int i=1;i<=n;i++)
		{
			cnt[i]=0;
			rec[i]=0;
		}
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			cnt[a[i]]++;
		}
		
		bool flag=true;
		for(int i=1;i<=n;i++)
		{
			if(cnt[i]%k!=0)
			{
				flag=false;
				break;
			}
		}
		if(!flag)
		{
			cout<<"0\n";
			continue;
		}
		
		int l=1,r=1;
		ll ans=0;
		
		while(l<=n&&r<=n)
		{
			rec[a[r]]++;
			if(rec[a[r]]>cnt[a[r]]/k)
			{
				while(rec[a[r]]>cnt[a[r]]/k)
				{
					rec[a[l]]--;
					l++;
				}
			}
			
			ans+=(r-l+1);
			r++;
		}
		
		cout<<ans<<"\n";
	}
	
	return 0;
}
