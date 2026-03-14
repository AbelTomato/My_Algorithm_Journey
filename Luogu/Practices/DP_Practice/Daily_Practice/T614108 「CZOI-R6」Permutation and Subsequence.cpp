#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=1e6+10;
int a[maxn];
int b[maxn];
int pos[maxn];
int f[maxn];
ll ans;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>b[i];
		pos[b[i]]=i;
	}
	
	f[n]=1;
	ans+=f[n];
	for(int i=n-1;i>=1;i--)
	{
		if(pos[a[i]]<pos[a[i+1]])
		{
			f[i]=f[i+1]+1;
		}
		else
		{
			f[i]=1;
		}
		
		ans+=f[i];
	}
	
	cout<<ans;
	
	return 0;
}
