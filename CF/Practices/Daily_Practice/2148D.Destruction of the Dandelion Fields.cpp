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
bool cmp(ll x,ll y)
{
	return x>y;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>n;
		vector <ll> odd;
		vector <ll> even;
		
		ll a;
		ll ans=0;
		ll even_sum=0;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a;
			if(a%2==0)
			{
				even.push_back(a);
				even_sum+=a;
			}
			else
			{
				odd.push_back(a);
			}
		}
		
		if(odd.empty())
		{
			cout<<"0\n";
			continue;
		}
		
		sort(odd.begin(),odd.end(),cmp);
		ans+=even_sum;
		int siz=odd.size();
		
		if(siz%2==0)
		{
			for(int i=0;i<siz/2;i++)
			{
				ans+=odd[i];
			}
		}
		else
		{
			for(int i=0;i<=siz/2;i++)
			{
				ans+=odd[i];
			}
		}
		
		cout<<ans<<"\n";
	}
	
	return 0;
}
