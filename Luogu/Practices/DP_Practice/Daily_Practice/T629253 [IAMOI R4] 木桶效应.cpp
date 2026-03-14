#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<vector>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

ll n,m,k,h;
const int maxn=1e5+10;
ll a[maxn];
ll maxa;
ll mina;

bool cmp(ll x,ll y)
{
	return x>y;
}

bool check(ll x)
{
	ll resm=m;
	ll resk=k;
	ll now_val[maxn];
	
	for(int i=1;i<=n;i++)			//45pts
	{
		if(a[i]<x)
		{
			if(resk)
			{
				ll cnt=(x-a[i])/h;
				if(resk>=cnt)
				{
					resk-=cnt;
					now_val[i]=a[i]+cnt*h;
				}
				else
				{
					now_val[i]=a[i]+resk*h;
					resk=0;
				}
			}
			else
			{
				now_val[i]=a[i];
			}
		}
		else
		{
			now_val[i]=a[i];
		}
	}
	
	sort(now_val+1,now_val+n+1);
	
	for(int i=1;i<=n;i++)
	{
		if(now_val[i]<x)
		{
			if(resk)
			{
				resk--;
			}
			else
			{
				ll res=x-now_val[i];
				
				if(res<=resm)
				{
					resm-=res;
				}
				else
				{
					return false;
				}
			}
		}
	}
	
//	for(int i=1;i<=n;i++)				//65pts
//	{
//		if(a[i]<x)
//		{
//			if(resk)
//			{
//				ll cnt=(x-a[i])/h;
//				
//				if(cnt<=resk)
//				{
//					resk-=cnt;
//					ll res=x-a[i]-cnt*h;
//					
//					if(res<=resm)
//					{
//						resm-=res;
//					}
//					else
//					{
//						if(resk)
//						{
//							resk--;
//						}
//						else
//						{
//							return false;
//						}
//					}
//				}
//				else
//				{
//					ll res=x-a[i]-resk*h;
//					if(res<=resm)
//					{
//						resm-=res;
//					}
//					else
//					{
//						return false;
//					}
//				}
//			}
//			else
//			{
//				ll res=x-a[i];
//				if(res<=resm)
//				{
//					resm-=res;
//				}
//				else
//				{
//					return false;
//				}
//			}
//		}
//	}
	
	return true;
}

ll binary(ll left,ll right)
{
	ll mid;
	
	while(left<right)
	{
		mid=((left+right)>>1);
		
//		cout<<left<<" "<<right<<endl;
		
		if(check(mid))
		{
			left=mid;
			
			if(left==right-1)
			{
				if(check(right))
				{
					return right;
				}
				else
				{
					return left;
				}
			}
		}
		else
		{
			right=mid-1;
		}
	}
	
	return left;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m>>k>>h;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		maxa=max(maxa,a[i]);
		mina=min(mina,a[i]);
	}
	
	sort(a+1,a+n+1);
	
	cout<<binary(mina,maxa+k*h+1*m);
	
	return 0;
}
