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
int n;

void operate(int l,int r)
{
	cout<<"1 "<<l<<" "<<r<<endl;
	cout.flush();
}

int query(int l,int r)
{
	cout<<"2 "<<l<<" "<<r<<endl;
	cout.flush();
	
	int res;
	cin>>res;
	return res;
}

void solve()
{
	cin>>n;
	
	operate(1,n);
	int res=query(1,n);
	
	if(res==n)
	{
		operate(1,n);
		
		int left=1,right=n;
		int mid,ans;
		
		while(left<=right)
		{
			mid=((left+right)>>1);
			int res=query(left,mid);
			if(res==1)
			{
				ans=mid;
				right=mid-1;
			}
			else
			{
				left=mid+1;
			}
		}
		
		cout<<"3 "<<ans<<endl;
	}
	else
	{
		int left=1,right=n;
		int mid,ans;
		
		while(left<=right)
		{
			mid=((left+right)>>1);
			int res=query(left,mid);
			int len=mid-left+1;
			if(res==len-1)
			{
				ans=mid;
				right=mid-1;
			}
			else
			{
				left=mid+1;
			}
		}
		
		cout<<"3 "<<ans<<endl;
	}
	
	cout.flush();
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>t;
	while(t--)
		solve();
	
	return 0;
}
