#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int t;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	
	while(t--)
	{
		ll n,a;
		cin>>n;
		ll minn=1e9;
		ll ans=0;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a;
			
			if(a<0)
			{
				ans+=a;
			}
			
			minn=min(minn,a);
		}
		
		if(ans<0)
		{
			cout<<ans<<endl;
		}
		else
		{
			cout<<minn<<endl;
		}
	}
	return 0;
}
