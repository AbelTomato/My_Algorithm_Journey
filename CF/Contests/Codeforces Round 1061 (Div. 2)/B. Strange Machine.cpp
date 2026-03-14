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

int t;
int n,q;
string s;
int a;
const int maxs=30;
int cnt[maxs];
int next_B[maxs];

void solve()
{
	cin>>n>>q;
	cin>>s;
	
	bool flag=false;
	for(int i=1;i<=n;i++)
	{
		if(s[i-1]=='B')
		{
			flag=true;
			int count=0;
			int j=i+1;
			while(1)
			{
				if(s[j-1]=='A')
				{
					count++;
				}
				else if(s[j-1]=='B')
				{
					break;
				}
				
				j++;
				if(j>n)
				{
					j=1;
				}
			}
			cnt[i]=count;
			j=i+1;
			while(1)
			{
				if(s[j-1]=='B')
				{
					next_B[i]=j;
					break;
				}
				j++;
				if(j>n)
					j=1;
			}
		}
	}
	
//	for(int i=1;i<=n;i++)
//	{
//		cout<<cnt[i]<<" ";
//	}
//	cout<<"\n";
//	for(int i=1;i<=n;i++)
//	{
//		cout<<next_B[i]<<" ";
//	}
//	cout<<"\n";
	
	while(q--)
	{
		cin>>a;
		if(!flag)
		{
			cout<<a<<"\n";
			continue;
		}
		
		int ans=0,i=1;
		
		while(a)
		{
			if(s[i-1]=='B')
			{
				a/=2;
				ans++;
				if(a==0)
				{
					break;
				}
				
				if(a>cnt[i])
				{
					a-=cnt[i];
					ans+=cnt[i];
					i=next_B[i];
				}
				else
				{
					ans+=a;
					break;
				}
			}
			else
			{
				a--;
				ans++;
				if(a==0)
				{
					break;
				}
				i++;
			}
			
			if(i==n+1)
			{
				i=1;
			}
		}
		
		cout<<ans<<"\n";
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
