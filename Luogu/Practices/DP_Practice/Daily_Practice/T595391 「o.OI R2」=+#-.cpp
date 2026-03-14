#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<queue>
#include<vector>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;
int n,k;
const int maxn=1000010;
int c[maxn];
int ans;
bool flag;
bool mark[maxn];
vector <int> last(maxn);
int time_stamp;

void dfs(int cnt,int now_k,int have_done)
{
	if(cnt==n)
	{
		ans=max(ans,have_done);
		if(ans==n)
		{
			flag=true;
		}
		return;
	}
	
	for(int i=1;i<=n;i++)
	{
		if(!mark[i])
		{
			mark[i]=1;
			
			if(now_k==c[i])
			{
				dfs(cnt+1,now_k+1,have_done+1);
			}
			else
			{
				dfs(cnt+1,now_k-1,have_done);
			}
			
			mark[i]=0;
			if(flag)
			{
				return;
			}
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
		cin>>n>>k;
		
		for(int i=0;i<n;i++)
		{
			cin>>c[i];
		}
		
		time_stamp++;
		
		for(int i=0;i<n;i++)
		{
			if(c[i]>=k&&c[i]<=n+k)
			{
				int idx=c[i]-k;
				
				last[idx]=time_stamp;
			}
		}
		
		ans=0;
		
		while(ans<=n)
		{
			if(last[ans]!=time_stamp)
			{
				break;
			}
			ans++;
		}
		
		cout<<ans<<endl;
//		for(int i=1;i<=n;i++)
//		{
//			mark[i]=0;
//		}
//		ans=0;
//		
//		for(int i=1;i<=n;i++)
//		{
//			cin>>c[i];
//		}
//		
//		dfs(0,k,0);
//		
//		cout<<ans<<endl;
	}
	return 0;
}

