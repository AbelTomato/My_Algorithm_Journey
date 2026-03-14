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
ll h,d;

ll find_max_k(ll now_h)
{
	ll left=2,right=sqrt(2*now_h)+2;
	ll mid;
	
	while(left<right)
	{
		mid=((left+right)>>1);
		
//		cout<<left<<" "<<right<<endl;
		
		if(mid*(mid+1)/2>=now_h)
		{
			right=mid-1;
		}
		else
		{
			left=mid;
			
			if(left==right-1)
			{
				if(right*(right+1)/2<now_h)
				{
					return right;
				}
				else
				{
					return left;
				}
			}
		}
	}
	
	return left;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
	{
		cin>>h>>d;
		
		ll ans=0;
		ll now_pos=0;
		
		while(now_pos<d)
		{
			if(h==1)
			{
				ans++;
				h++;
			}
			else
			{
				if(h<=3)
				{
					ans+=(d-now_pos-1)*2+1;
					now_pos=d;
//					cout<<ans<<endl;
				}
				else
				{
					ll k=find_max_k(h);
					
					if(now_pos+k<d)
					{
						ans+=k;
						now_pos+=k;
						h-=(k*(k+1)/2);
						ans++;
						h++;
					}
					else
					{
						ans+=d-now_pos;
						break;
					}
				}
			}
		}
		
		cout<<ans<<"\n";
	}
	
	
	{
		//	cin>>t;
//	while(t--)
//	{
//		cin>>h>>d;
//		
//		ll now_pos=0;
//		ll ans=0;
//		bool flag=false;
//		while(now_pos<=d)
//		{
//			if(h==1)
//			{
//				ans++;
//				h++;
//			}
//			
//			if(h<=3)
//			{
//				ans+=(d-now_pos-1)*2+1;
//				break;
//			}
//			
//			ll val;
//			flag=false;
//			for(ll i=2;i*(i+1)/2<h;i++)
//			{
//				val=i;
//				if(now_pos+i==d)
//				{
//					flag=true;
//					break;
//				}
//			}
//			
//			if(flag)
//			{
//				ans+=val;
//				break;
//			}
//			
//			ans+=val;
//			h-=(val*(val+1)/2);
//			h++;
//			ans++;
//			now_pos+=val;
////			
////			cout<<ans<<endl;
////			
////			
//		}
//		
//		cout<<ans<<endl;
//	}
	}

	
	return 0;
}
