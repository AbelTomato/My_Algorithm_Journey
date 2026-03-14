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
bool flag[maxn];

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		int ans=0;
		
		cin>>n>>k;
		int cnt=0;
		for(int i=0;i<=n;i++)
		{
			flag[i]=0;
		}
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			flag[a[i]]=1;
			
			if(a[i]==k)
			{
				cnt++;
			}
		}
		
		for(int i=0;i<k;i++)
		{
			if(!flag[i])
			{
				if(cnt)
				{
					cnt--;
				}
				
				ans++;
			}
		}
		
		ans+=cnt;
		
		cout<<ans<<"\n";
	}
	
	return 0;
}
