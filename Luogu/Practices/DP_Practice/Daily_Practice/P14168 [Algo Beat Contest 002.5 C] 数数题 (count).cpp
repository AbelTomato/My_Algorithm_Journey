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
const ll INF=1e18;
ll l,r,a,b,c;
ll p[20]={1,10,100,1000,10000,100000,1000000,10000000,100000000,1000000000,10000000000};

ll quick_pow(ll a,ll b,ll p)
{
	ll res=1%p;
	
	while(b)
	{
		if(b&1)
		{
			res=res*a%p;
		}
		
		a=a*a%p;
		b>>=1;
	}
	
	return res;
}

ll rev(ll x)
{
	ll res=0;
	while(x)
	{
		res=(res<<1)+(res<<3)+x%10;
		x/=10;
	}
	
	return res;
}

void solve()
{
	cin>>l>>r>>a>>b>>c;
	ll ans=0;
	
	for(ll i=0;i<b;i++)
	{
		if(i%10==0)
		{
			continue;
		}
		
		ll fxx=rev(i);
		
		for(int j=0;j<=10;j++)
		{
			if(fxx>=(INF+c)/p[j])
			{
				break;
			}
			
			ll fx=fxx*p[j]-c;
			if(fx<0||fx%10==0)
			{
				continue;
			}
			
			ll x=rev(fx);
			if(x<0||x>r)
			{
				continue;
			}
			
			for(int k=0;k<=10;k++)
			{
				if(x>=INF/p[k])
				{
					break;
				}
				
				ll xx=x*p[k];
				if(xx>=l&&xx<=r&&quick_pow(xx,a,b)==i)
				{
					cout<<xx<<"\n";
					ans++;
				}
			}
		}
	}
	
	cout<<ans<<"\n";
}

//void solve()
//{
//	cin>>l>>r>>a>>b>>c;
//	ll ans=0;
//	
//	for(ll i=l;i<=r;i++)
//	{
//		vector <int> num;
//		ll temp=i;
//		bool flag1=false;
//		while(temp)
//		{
//			int last_bit=temp%10;
//			if(last_bit)
//			{
//				flag1=true;
//				num.push_back(last_bit);
//			}
//			else if(flag1)
//			{
//				num.push_back(last_bit);
//			}
//			temp/=10;
//		}
//		
//		ll fx=0;
//		int siz=num.size();
//		for(int j=0;j<siz;j++)
//		{
//			fx+=num[j]*pow(10,siz-j-1);
//		}
//		fx+=c;
//		
////		cout<<"fx:"<<fx<<"\n";
//		
//		vector <int> num_2;
//		bool flag2=false;
//		while(fx)
//		{
//			int last_bit=fx%10;
//			if(last_bit)
//			{
//				flag2=true;
//				num_2.push_back(last_bit);
//			}
//			else if(flag2)
//			{
//				num_2.push_back(last_bit);
//			}
//			fx/=10;
//		}
//		
//		ll ffx=0;
//		siz=num_2.size();
//		for(int j=0;j<siz;j++)
//		{
//			ffx+=num_2[j]*pow(10,siz-j-1);
//		}
//		
////		cout<<"ffx:"<<ffx<<"\n";
//		
//		if(quick_pow(i,a,b)==ffx)
//		{
////			cout<<i<<" "<<quick_pow(i,a,b)<<" "<<ffx<<"\n";
//			ans++;
//		}
//	}
//	
//	cout<<ans<<"\n";
//}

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
