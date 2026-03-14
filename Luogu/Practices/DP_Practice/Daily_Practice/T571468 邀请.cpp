#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=30;
string s[maxn],t[maxn];
const int mod=1e9+7;

ll quick_pow(ll a,ll b,ll p)
{
	ll res=1%p;
	
	while(b)
	{
		if(b&1)
		{
			res=(res*a)%p;
		}
		
		a=(a*a)%p;
		b>>=1;
	}
	
	return res;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	ll ans=1;
	
	if(n==0)
	{
		ans=quick_pow(2,m,mod);
		
		for(int i=2;i<=m;i++)
		{
			ans=(ans*i)%mod;
		}
		
		cout<<ans;
	}
	else if(m==1)
	{
		for(int i=1;i<=n;i++)
		{
			cin>>s[i];
		}
		
		for(int i=1;i<=n;i++)
		{
			cin>>t[i];
		}
		
		string x="";
		bool flag=true;
		
		for(int i=1;i<=n;i++)
		{
			if((t[i]=="1"&&s[i]=="0")||(t[i]=="0"&&s[i]=="1"))
			{
				if(x==""||x=="1")
				{
					x="1";
				}
				else
				{
					flag=false;
				}
			}
			else
			{
				if(x==""||x=="0")
				{
					x="0";
				}
				else
				{
					flag=false;
				}
			}
		}
		
		if(flag)
		{
			cout<<1;
		}
		else
		{
			cout<<0;
		}
	}
	else
	{
		bool flag=true;
		
		for(int i=1;i<=n;i++)
		{
			cin>>s[i];
			
			if(find(s[i].begin(),s[i].end(),'1')!=s[i].end())
			{
				flag=false;
			}
		}
		
		for(int i=1;i<=n;i++)
		{
			cin>>t[i];
			
			if(find(t[i].begin(),t[i].end(),'1')!=t[i].end())
			{
				flag=false;
			}
		}
		
		if(flag)
		{
			for(int i=2;i<=m;i++)
			{
				ans=(ans*i)%mod;
			}
			
			cout<<ans;
		}
		else
		{
			
		}
	}
	
	return 0;
}
