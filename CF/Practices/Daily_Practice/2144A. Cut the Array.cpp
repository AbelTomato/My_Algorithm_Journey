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
int n;
const int maxn=50;
int a[maxn];
int sum[maxn];

void solve()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	for(int l=1;l<n;l++)
	{
		for(int r=l+1;r<n;r++)
		{
			int s1=sum[l];
			int s2=sum[r]-sum[l];
			int s3=sum[n]-sum[r];
			int mod1=s1%3;
			int mod2=s2%3;
			int mod3=s3%3;
			
			if(mod1==mod2&&mod1==mod3)
			{
				return void(cout<<l<<" "<<r<<"\n");
			}
			else if(mod1!=mod2&&mod1!=mod3&&mod2!=mod3)
			{
				return void(cout<<l<<" "<<r<<"\n");
			}
		}
	}
	
	cout<<"0 0\n";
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
